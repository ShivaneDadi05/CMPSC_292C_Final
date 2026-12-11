import basic

namespace Pauli

variable {n : ℕ}

/-! ## Locality: labels supported on a single qubit -/

/- v acts as the identity on every qubit except j. -/
def onSite (j : Fin n) (v : Label n) : Prop :=
  ∀ k, k ≠ j → v.1 k = 0 ∧ v.2 k = 0

/- v acts nontrivially on at most one qubit. -/
def IsLocal (v : Label n) : Prop :=
  ∃ j, onSite j v

-- At each position one of the two labels is zero, so every term of ω vanishes.
theorem symp_eq_zero_of_onSite_ne {j k : Fin n} {u w : Label n}
    (hu : onSite j u) (hw : onSite k w) (hjk : j ≠ k) : symp u w = 0 := by
  have h1 : ∀ i, u.1 i * w.2 i = 0 := by
    intro i
    by_cases hij : i = j
    · subst hij; rw [(hw i hjk).2, mul_zero]
    · rw [(hu i hij).1, zero_mul]
  have h2 : ∀ i, u.2 i * w.1 i = 0 := by
    intro i
    by_cases hij : i = j
    · subst hij; rw [(hw i hjk).1, mul_zero]
    · rw [(hu i hij).2, zero_mul]
  unfold symp dotProduct
  simp only [h1, h2, Finset.sum_const_zero, add_zero]

-- Adding two labels supported on j leaves everything off j at zero.
theorem onSite_add {j : Fin n} {u w : Label n}
    (hu : onSite j u) (hw : onSite j w) : onSite j (u + w) := by
  intro k hk
  obtain ⟨a, b⟩ := hu k hk
  obtain ⟨c, d⟩ := hw k hk
  refine ⟨?_, ?_⟩ <;> simp [a, b, c, d]

-- The closure rule never leaves the local labels: anticommuting local labels share a site.
theorem isLocal_add_of_symp {u w : Label n}
    (hu : IsLocal u) (hw : IsLocal w) (h : symp u w = 1) : IsLocal (u + w) := by
  obtain ⟨j, hu⟩ := hu
  obtain ⟨k, hw⟩ := hw
  by_cases hjk : j = k
  · subst hjk
    exact ⟨j, onSite_add hu hw⟩
  · exact absurd h (by rw [symp_eq_zero_of_onSite_ne hu hw hjk]; decide)

end Pauli
