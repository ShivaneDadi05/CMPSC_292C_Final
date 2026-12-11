import basic
import locality
import closure

open Matrix

set_option autoImplicit false

namespace Pauli

variable {n : ℕ}

local notation "Mat" => Matrix (Bits n) (Bits n) ℂ

/-! ## Logical operators (Eq. 1 of Eastin–Knill) -/

/- U preserves the code space: (I − P) U P = 0. -/
def IsLogical (P U : Mat) : Prop := (1 - P) * U * P = 0

-- (I − P) U P = U P − P U P, so Eq. 1 says P U P = U P.
lemma logical_iff (P : Mat) {U : Mat} : IsLogical P U ↔ P * U * P = U * P := by
  unfold IsLogical
  rw [sub_mul, sub_mul, one_mul, sub_eq_zero, eq_comm]

/-! ## Projector identities -/

lemma proj_mul_compl (P : Mat) (hP : P * P = P) : P * (1 - P) = 0 := by
  rw [mul_sub, mul_one, hP, sub_self]

lemma compl_mul_proj (P : Mat) (hP : P * P = P) : (1 - P) * P = 0 := by
  rw [sub_mul, one_mul, hP, sub_self]

lemma compl_mul_compl (P : Mat) (hP : P * P = P) : (1 - P) * (1 - P) = 1 - P := by
  rw [sub_mul, one_mul, proj_mul_compl P hP, sub_zero]

/-! ## Lemma 1: logical unitaries form a group -/

-- Closure: P U V P = P U P V P = U P V P = U V P.
lemma logical_mul (P : Mat) {U V : Mat} (hU : P * U * P = U * P)
    (hV : P * V * P = V * P) : P * (U * V) * P = U * V * P := by
  calc P * (U * V) * P = P * U * (V * P) := by simp only [mul_assoc]
    _ = P * U * (P * V * P) := by rw [hV]
    _ = (P * U * P) * (V * P) := by simp only [mul_assoc]
    _ = (U * P) * (V * P) := by rw [hU]
    _ = U * (P * V * P) := by simp only [mul_assoc]
    _ = U * (V * P) := by rw [hV]
    _ = U * V * P := by rw [mul_assoc]

-- Inverse: pad P U P and P U† P to full matrices A, B. Then B A = 1, so A B = 1
-- (finite dimension), so P U P · P U† P = P, and U† P = P U† P follows.
lemma logical_inv (P : Mat) (hP : P * P = P) {U : Mat} (hU : Uᴴ * U = 1)
    (hlog : P * U * P = U * P) : P * Uᴴ * P = Uᴴ * P := by
  have hPc := proj_mul_compl P hP
  have hcP := compl_mul_proj P hP
  have hcc := compl_mul_compl P hP
  -- B A = 1
  have h1 : P * Uᴴ * P * (P * U * P) = P := by
    calc P * Uᴴ * P * (P * U * P) = P * Uᴴ * ((P * P) * U * P) := by simp only [mul_assoc]
      _ = P * Uᴴ * (U * P) := by rw [hP, hlog]
      _ = P * (Uᴴ * U) * P := by simp only [mul_assoc]
      _ = P := by rw [hU, mul_one, hP]
  have h2 : P * Uᴴ * P * (1 - P) = 0 := by rw [mul_assoc (P * Uᴴ), hPc, mul_zero]
  have h3 : (1 - P) * (P * U * P) = 0 := by
    rw [← mul_assoc, ← mul_assoc, hcP, zero_mul, zero_mul]
  have hBA : (P * Uᴴ * P + (1 - P)) * (P * U * P + (1 - P)) = 1 := by
    rw [add_mul, mul_add, mul_add, h1, h2, h3, hcc]
    abel
  -- finite dimension: left inverse ⇒ right inverse
  have hAB : (P * U * P + (1 - P)) * (P * Uᴴ * P + (1 - P)) = 1 :=
    mul_eq_one_comm.mp hBA
  -- read off the code-space block: P U P · P U† P = P
  have e1 : P * U * P * (1 - P) = 0 := by rw [mul_assoc (P * U), hPc, mul_zero]
  have e2 : (1 - P) * (P * Uᴴ * P) = 0 := by
    rw [← mul_assoc, ← mul_assoc, hcP, zero_mul, zero_mul]
  rw [add_mul, mul_add, mul_add, e1, e2, hcc] at hAB
  have h4 : P * U * P * (P * Uᴴ * P) = P := by
    calc P * U * P * (P * Uᴴ * P)
        = (P * U * P * (P * Uᴴ * P) + 0 + (0 + (1 - P))) - (1 - P) := by abel
      _ = P := by rw [hAB]; abel
  -- U† P = U† (P U P)(P U† P) = U† U P (P U† P) = P U† P
  symm
  calc Uᴴ * P = Uᴴ * (P * U * P * (P * Uᴴ * P)) := by rw [h4]
    _ = Uᴴ * (U * P * (P * Uᴴ * P)) := by rw [hlog]
    _ = (Uᴴ * U) * (P * (P * Uᴴ * P)) := by simp only [mul_assoc]
    _ = P * Uᴴ * P := by rw [hU, one_mul, ← mul_assoc, ← mul_assoc, hP]

/- Lemma 1 of Eastin–Knill: the code-preserving unitaries form a subgroup. -/
noncomputable def logicalSubgroup (P : Mat) (hP : P * P = P) : Subgroup (unitary Mat) where
  carrier := {U | IsLogical P (U : Mat)}
  one_mem' := by
    show IsLogical P 1
    unfold IsLogical
    rw [mul_one, compl_mul_proj P hP]
  mul_mem' := by
    intro U V hU hV
    show IsLogical P ((U : Mat) * (V : Mat))
    exact (logical_iff P).mpr
      (logical_mul P ((logical_iff P).mp hU) ((logical_iff P).mp hV))
  inv_mem' := by
    intro U hU
    show IsLogical P (star (U : Mat))
    have hUU : (U : Mat)ᴴ * (U : Mat) = 1 := by
      rw [← Matrix.star_eq_conjTranspose]; exact (Unitary.mem_iff.mp U.2).1
    rw [logical_iff, Matrix.star_eq_conjTranspose]
    exact logical_inv P hP hUU ((logical_iff P).mp hU)

/-! ## Steps (e)–(g): local generators act as scalars on the code -/

/- Every single-qubit Pauli error is detectable: P σ_v P ∝ P. -/
def LocalDetecting (P : Mat) : Prop :=
  ∀ v : Label n, IsLocal v → ∃ c : ℂ, P * pauli v * P = c • P

-- Step (e): detectability passes to real combinations of local Paulis.
theorem detect_of_mem_span (P : Mat) (hdet : LocalDetecting P) {x : Mat}
    (hx : x ∈ Submodule.span ℝ ((fun v => Complex.I • pauli v) '' {v | IsLocal v})) :
    ∃ c : ℂ, P * x * P = c • P := by
  induction hx using Submodule.span_induction with
  | mem x hx' =>
      obtain ⟨v, hv, rfl⟩ := hx'
      obtain ⟨c, hc⟩ := hdet v hv
      refine ⟨Complex.I * c, ?_⟩
      beta_reduce
      rw [Matrix.mul_smul, Matrix.smul_mul, hc, smul_smul]
  | zero => exact ⟨0, by simp⟩
  | add x₁ x₂ _ _ h₁ h₂ =>
      obtain ⟨c₁, hc₁⟩ := h₁
      obtain ⟨c₂, hc₂⟩ := h₂
      exact ⟨c₁ + c₂, by rw [mul_add, add_mul, hc₁, hc₂, add_smul]⟩
  | smul a x _ h =>
      obtain ⟨c, hc⟩ := h
      refine ⟨a • c, ?_⟩
      rw [Matrix.mul_smul, Matrix.smul_mul, hc, smul_assoc]

-- Step (f): a logical generator from the Lie algebra of local Paulis acts as a scalar.
theorem generator_acts_scalar (P : Mat) (hdet : LocalDetecting P) {x : Mat}
    (hx : x ∈ LieSubalgebra.lieSpan ℝ Mat
      ((fun v => Complex.I • pauli v) '' {v | IsLocal v}))
    (hlog : IsLogical P x) : ∃ c : ℂ, x * P = c • P := by
  obtain ⟨c, hc⟩ := detect_of_mem_span P hdet (lieSpan_local_le hx)
  refine ⟨c, ?_⟩
  rw [← (logical_iff P).mp hlog, hc]

-- Step (g): so does every power.
theorem pow_acts_scalar (P : Mat) {x : Mat} {c : ℂ} (h : x * P = c • P) (k : ℕ) :
    x ^ k * P = c ^ k • P := by
  induction k with
  | zero => simp
  | succ k ih =>
      rw [pow_succ', mul_assoc, ih, Matrix.mul_smul, h, smul_smul, pow_succ]

/- The formalized core of Eastin–Knill: for a local-error-detecting code, every
   polynomial in a code-preserving generator of the transversal Lie algebra acts on
   the code as a scalar. -/
theorem eastin_knill_core (P : Mat) (hdet : LocalDetecting P) {x : Mat}
    (hx : x ∈ LieSubalgebra.lieSpan ℝ Mat
      ((fun v => Complex.I • pauli v) '' {v | IsLocal v}))
    (hlog : IsLogical P x) : ∃ c : ℂ, ∀ k : ℕ, x ^ k * P = c ^ k • P := by
  obtain ⟨c, hc⟩ := generator_acts_scalar P hdet hx hlog
  exact ⟨c, pow_acts_scalar P hc⟩

end Pauli
