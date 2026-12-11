// Lean compiler output
// Module: closure
// Imports: public import Init public meta import Init public import basic public import locality
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesIdent(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
uint8_t lp_mathlib_ZMod_decidableEq(lean_object*, lean_object*, lean_object*);
lean_object* lp_mathlib_ZMod_fintype___redArg(lean_object*);
uint8_t lp_mathlib_Fintype_decidablePiFintype___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* lp_mathlib_Complex_commRing;
lean_object* l_instDecidableEqFin___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_finRange(lean_object*);
lean_object* lp_mathlib_Pi_instFintype___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_mathlib_Matrix_instRing___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_mathlib_LieRing_ofAssociativeRing___redArg(lean_object*);
static const lean_string_object lp_Pauli___private_closure_0__Pauli_termMat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__0 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__0_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__1 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__1_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli_termMat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "closure"};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__2 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__2_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__1_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(76, 50, 58, 109, 57, 109, 216, 104)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__3 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__3_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(77, 118, 136, 65, 94, 91, 113, 44)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__4 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__4_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli_termMat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Pauli"};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__5 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__5_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__4_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__5_value),LEAN_SCALAR_PTR_LITERAL(77, 95, 105, 63, 152, 152, 126, 197)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__6 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__6_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli_termMat___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "termMat"};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__7 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__7_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__6_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__7_value),LEAN_SCALAR_PTR_LITERAL(221, 237, 13, 41, 45, 117, 41, 109)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__8 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__8_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli_termMat___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Mat"};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__9 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__9_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__9_value)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__10 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__10_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli_termMat___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__8_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__10_value)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli_termMat___closed__11 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__11_value;
LEAN_EXPORT const lean_object* lp_Pauli___private_closure_0__Pauli_termMat = (const lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__11_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__0 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__0_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__1 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__1_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__2 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__2_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__3 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__3_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value_aux_0),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value_aux_1),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value_aux_2),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Matrix"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__5 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__5_value;
static lean_once_cell_t lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__6;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(214, 58, 148, 51, 223, 251, 16, 41)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__7 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__7_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__8 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__8_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__7_value)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__9 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__9_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__10 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__10_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__8_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__10_value)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__11 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__11_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__12 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__12_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__13 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__13_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__14 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__14_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value_aux_0),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value_aux_1),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value_aux_2),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__16 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__16_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value_aux_0),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value_aux_1),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value_aux_2),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__18 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__18_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__19 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__19_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__19_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__20 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__20_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__21 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__21_value;
static lean_once_cell_t lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__22;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__5_value),LEAN_SCALAR_PTR_LITERAL(91, 178, 221, 64, 77, 179, 210, 180)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__23 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__23_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__23_value)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__24 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__24_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__24_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__25 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__25_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bits"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__26 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__26_value;
static lean_once_cell_t lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__27;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__26_value),LEAN_SCALAR_PTR_LITERAL(254, 245, 128, 26, 164, 236, 254, 47)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__28 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__28_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__5_value),LEAN_SCALAR_PTR_LITERAL(91, 178, 221, 64, 77, 179, 210, 180)}};
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__29_value_aux_0),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__26_value),LEAN_SCALAR_PTR_LITERAL(94, 71, 234, 3, 25, 145, 252, 51)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__29 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__29_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__29_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__30 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__30_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__30_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__31 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__31_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "n"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__32 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__32_value;
static lean_once_cell_t lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__33;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__32_value),LEAN_SCALAR_PTR_LITERAL(85, 67, 188, 79, 172, 243, 130, 138)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__34 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__34_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__32_value),LEAN_SCALAR_PTR_LITERAL(85, 67, 188, 79, 172, 243, 130, 138)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__35 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__35_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__36 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__36_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__35_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__36_value),LEAN_SCALAR_PTR_LITERAL(232, 131, 65, 253, 20, 145, 180, 103)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__37 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__37_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__37_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli_termMat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(143, 151, 225, 15, 161, 73, 27, 153)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__38 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__38_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__38_value),((lean_object*)(((size_t)(1257311966) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(106, 251, 70, 248, 211, 181, 64, 17)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__39 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__39_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__40 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__40_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__39_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__40_value),LEAN_SCALAR_PTR_LITERAL(165, 107, 69, 14, 176, 14, 245, 225)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__41 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__41_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__42 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__42_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__41_value),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__42_value),LEAN_SCALAR_PTR_LITERAL(69, 23, 211, 225, 143, 94, 230, 228)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__43 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__43_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__43_value),((lean_object*)(((size_t)(6) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(141, 55, 4, 113, 58, 38, 18, 105)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__44 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__44_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__44_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__45 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__45_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__45_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__46 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__46_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__47 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__47_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 5, .m_data = "termℂ"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__48 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__48_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__48_value),LEAN_SCALAR_PTR_LITERAL(247, 166, 234, 98, 25, 76, 111, 184)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__49 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__49_value;
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "ℂ"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__50 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__50_value;
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__0 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__0_value;
static const lean_ctor_object lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__1 = (const lean_object*)&lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__1_value;
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___closed__0;
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__0 = (const lean_object*)&lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__0_value;
static const lean_closure_object lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__1 = (const lean_object*)&lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__1_value;
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure(lean_object*);
static lean_object* _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__6(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__5));
v___x_39_ = l_String_toRawSubstring_x27(v___x_38_);
return v___x_39_;
}
}
static lean_object* _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__22(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__21));
v___x_74_ = l_String_toRawSubstring_x27(v___x_73_);
return v___x_74_;
}
}
static lean_object* _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__27(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__26));
v___x_84_ = l_String_toRawSubstring_x27(v___x_83_);
return v___x_84_;
}
}
static lean_object* _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__33(void){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_97_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__32));
v___x_98_ = l_String_toRawSubstring_x27(v___x_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1(lean_object* v_x_136_, lean_object* v_a_137_, lean_object* v_a_138_){
_start:
{
lean_object* v___x_139_; lean_object* v___x_140_; uint8_t v___x_141_; 
v___x_139_ = lean_box(0);
v___x_140_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli_termMat___closed__8));
v___x_141_ = l_Lean_Syntax_isOfKind(v_x_136_, v___x_140_);
if (v___x_141_ == 0)
{
lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_142_ = lean_box(1);
v___x_143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_142_);
lean_ctor_set(v___x_143_, 1, v_a_138_);
return v___x_143_;
}
else
{
lean_object* v_quotContext_144_; lean_object* v_currMacroScope_145_; lean_object* v_ref_146_; uint8_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v_quotContext_144_ = lean_ctor_get(v_a_137_, 1);
v_currMacroScope_145_ = lean_ctor_get(v_a_137_, 2);
v_ref_146_ = lean_ctor_get(v_a_137_, 5);
v___x_147_ = 0;
v___x_148_ = l_Lean_SourceInfo_fromRef(v_ref_146_, v___x_147_);
v___x_149_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4));
v___x_150_ = lean_obj_once(&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__6, &lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__6_once, _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__6);
v___x_151_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__7));
lean_inc_n(v_currMacroScope_145_, 4);
lean_inc_n(v_quotContext_144_, 4);
v___x_152_ = l_Lean_addMacroScope(v_quotContext_144_, v___x_151_, v_currMacroScope_145_);
v___x_153_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__11));
lean_inc_n(v___x_148_, 14);
v___x_154_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_154_, 0, v___x_148_);
lean_ctor_set(v___x_154_, 1, v___x_150_);
lean_ctor_set(v___x_154_, 2, v___x_152_);
lean_ctor_set(v___x_154_, 3, v___x_153_);
v___x_155_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__13));
v___x_156_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__15));
v___x_157_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__17));
v___x_158_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__18));
v___x_159_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_159_, 0, v___x_148_);
lean_ctor_set(v___x_159_, 1, v___x_158_);
v___x_160_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__20));
v___x_161_ = lean_obj_once(&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__22, &lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__22_once, _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__22);
v___x_162_ = l_Lean_addMacroScope(v_quotContext_144_, v___x_139_, v_currMacroScope_145_);
v___x_163_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__25));
v___x_164_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_164_, 0, v___x_148_);
lean_ctor_set(v___x_164_, 1, v___x_161_);
lean_ctor_set(v___x_164_, 2, v___x_162_);
lean_ctor_set(v___x_164_, 3, v___x_163_);
v___x_165_ = l_Lean_Syntax_node1(v___x_148_, v___x_160_, v___x_164_);
v___x_166_ = l_Lean_Syntax_node2(v___x_148_, v___x_157_, v___x_159_, v___x_165_);
v___x_167_ = lean_obj_once(&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__27, &lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__27_once, _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__27);
v___x_168_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__28));
v___x_169_ = l_Lean_addMacroScope(v_quotContext_144_, v___x_168_, v_currMacroScope_145_);
v___x_170_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__31));
v___x_171_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_171_, 0, v___x_148_);
lean_ctor_set(v___x_171_, 1, v___x_167_);
lean_ctor_set(v___x_171_, 2, v___x_169_);
lean_ctor_set(v___x_171_, 3, v___x_170_);
v___x_172_ = lean_obj_once(&lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__33, &lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__33_once, _init_lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__33);
v___x_173_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__34));
v___x_174_ = l_Lean_addMacroScope(v_quotContext_144_, v___x_173_, v_currMacroScope_145_);
v___x_175_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__46));
v___x_176_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_176_, 0, v___x_148_);
lean_ctor_set(v___x_176_, 1, v___x_172_);
lean_ctor_set(v___x_176_, 2, v___x_174_);
lean_ctor_set(v___x_176_, 3, v___x_175_);
v___x_177_ = l_Lean_Syntax_node1(v___x_148_, v___x_155_, v___x_176_);
v___x_178_ = l_Lean_Syntax_node2(v___x_148_, v___x_149_, v___x_171_, v___x_177_);
v___x_179_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__47));
v___x_180_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_180_, 0, v___x_148_);
lean_ctor_set(v___x_180_, 1, v___x_179_);
v___x_181_ = l_Lean_Syntax_node3(v___x_148_, v___x_156_, v___x_166_, v___x_178_, v___x_180_);
v___x_182_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__49));
v___x_183_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__50));
v___x_184_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_184_, 0, v___x_148_);
lean_ctor_set(v___x_184_, 1, v___x_183_);
v___x_185_ = l_Lean_Syntax_node1(v___x_148_, v___x_182_, v___x_184_);
lean_inc(v___x_181_);
v___x_186_ = l_Lean_Syntax_node3(v___x_148_, v___x_155_, v___x_181_, v___x_181_, v___x_185_);
v___x_187_ = l_Lean_Syntax_node2(v___x_148_, v___x_149_, v___x_154_, v___x_186_);
v___x_188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
lean_ctor_set(v___x_188_, 1, v_a_138_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___boxed(lean_object* v_x_189_, lean_object* v_a_190_, lean_object* v_a_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1(v_x_189_, v_a_190_, v_a_191_);
lean_dec_ref(v_a_190_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1(lean_object* v_x_196_, lean_object* v_a_197_, lean_object* v_a_198_){
_start:
{
lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_199_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__4));
lean_inc(v_x_196_);
v___x_200_ = l_Lean_Syntax_isOfKind(v_x_196_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; 
lean_dec(v_x_196_);
v___x_201_ = lean_box(0);
v___x_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v_a_198_);
return v___x_202_;
}
else
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_203_ = lean_unsigned_to_nat(0u);
v___x_204_ = l_Lean_Syntax_getArg(v_x_196_, v___x_203_);
v___x_205_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___closed__1));
lean_inc(v___x_204_);
v___x_206_ = l_Lean_Syntax_isOfKind(v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
lean_object* v___x_207_; lean_object* v___x_208_; 
lean_dec(v___x_204_);
lean_dec(v_x_196_);
v___x_207_ = lean_box(0);
v___x_208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v_a_198_);
return v___x_208_;
}
else
{
lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; uint8_t v___x_212_; 
v___x_209_ = lean_unsigned_to_nat(1u);
v___x_210_ = l_Lean_Syntax_getArg(v_x_196_, v___x_209_);
lean_dec(v_x_196_);
v___x_211_ = lean_unsigned_to_nat(3u);
lean_inc(v___x_210_);
v___x_212_ = l_Lean_Syntax_matchesNull(v___x_210_, v___x_211_);
if (v___x_212_ == 0)
{
lean_object* v___x_213_; lean_object* v___x_214_; 
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_213_ = lean_box(0);
v___x_214_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
lean_ctor_set(v___x_214_, 1, v_a_198_);
return v___x_214_;
}
else
{
lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_215_ = l_Lean_Syntax_getArg(v___x_210_, v___x_203_);
lean_inc(v___x_215_);
v___x_216_ = l_Lean_Syntax_isOfKind(v___x_215_, v___x_199_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; lean_object* v___x_218_; 
lean_dec(v___x_215_);
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_217_ = lean_box(0);
v___x_218_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_218_, 0, v___x_217_);
lean_ctor_set(v___x_218_, 1, v_a_198_);
return v___x_218_;
}
else
{
lean_object* v___x_219_; lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_219_ = l_Lean_Syntax_getArg(v___x_215_, v___x_203_);
v___x_220_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__28));
v___x_221_ = l_Lean_Syntax_matchesIdent(v___x_219_, v___x_220_);
lean_dec(v___x_219_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; lean_object* v___x_223_; 
lean_dec(v___x_215_);
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_222_ = lean_box(0);
v___x_223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
lean_ctor_set(v___x_223_, 1, v_a_198_);
return v___x_223_;
}
else
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = l_Lean_Syntax_getArg(v___x_215_, v___x_209_);
lean_dec(v___x_215_);
lean_inc(v___x_224_);
v___x_225_ = l_Lean_Syntax_matchesNull(v___x_224_, v___x_209_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec(v___x_224_);
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_226_ = lean_box(0);
v___x_227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
lean_ctor_set(v___x_227_, 1, v_a_198_);
return v___x_227_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_228_ = l_Lean_Syntax_getArg(v___x_224_, v___x_203_);
lean_dec(v___x_224_);
v___x_229_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__34));
v___x_230_ = l_Lean_Syntax_matchesIdent(v___x_228_, v___x_229_);
lean_dec(v___x_228_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; 
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_231_ = lean_box(0);
v___x_232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_231_);
lean_ctor_set(v___x_232_, 1, v_a_198_);
return v___x_232_;
}
else
{
lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_233_ = l_Lean_Syntax_getArg(v___x_210_, v___x_209_);
lean_inc(v___x_233_);
v___x_234_ = l_Lean_Syntax_isOfKind(v___x_233_, v___x_199_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; lean_object* v___x_236_; 
lean_dec(v___x_233_);
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_235_ = lean_box(0);
v___x_236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
lean_ctor_set(v___x_236_, 1, v_a_198_);
return v___x_236_;
}
else
{
lean_object* v___x_237_; uint8_t v___x_238_; 
v___x_237_ = l_Lean_Syntax_getArg(v___x_233_, v___x_203_);
v___x_238_ = l_Lean_Syntax_matchesIdent(v___x_237_, v___x_220_);
lean_dec(v___x_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; 
lean_dec(v___x_233_);
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_239_ = lean_box(0);
v___x_240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
lean_ctor_set(v___x_240_, 1, v_a_198_);
return v___x_240_;
}
else
{
lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_241_ = l_Lean_Syntax_getArg(v___x_233_, v___x_209_);
lean_dec(v___x_233_);
lean_inc(v___x_241_);
v___x_242_ = l_Lean_Syntax_matchesNull(v___x_241_, v___x_209_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; 
lean_dec(v___x_241_);
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_243_ = lean_box(0);
v___x_244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v_a_198_);
return v___x_244_;
}
else
{
lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_245_ = l_Lean_Syntax_getArg(v___x_241_, v___x_203_);
lean_dec(v___x_241_);
v___x_246_ = l_Lean_Syntax_matchesIdent(v___x_245_, v___x_229_);
lean_dec(v___x_245_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; lean_object* v___x_248_; 
lean_dec(v___x_210_);
lean_dec(v___x_204_);
v___x_247_ = lean_box(0);
v___x_248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
lean_ctor_set(v___x_248_, 1, v_a_198_);
return v___x_248_;
}
else
{
lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_249_ = lean_unsigned_to_nat(2u);
v___x_250_ = l_Lean_Syntax_getArg(v___x_210_, v___x_249_);
lean_dec(v___x_210_);
v___x_251_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli___aux__closure______macroRules____private__closure__0__Pauli__termMat__1___closed__49));
v___x_252_ = l_Lean_Syntax_isOfKind(v___x_250_, v___x_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
lean_dec(v___x_204_);
v___x_253_ = lean_box(0);
v___x_254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
lean_ctor_set(v___x_254_, 1, v_a_198_);
return v___x_254_;
}
else
{
lean_object* v_ref_255_; uint8_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v_ref_255_ = l_Lean_replaceRef(v___x_204_, v_a_197_);
lean_dec(v___x_204_);
v___x_256_ = 0;
v___x_257_ = l_Lean_SourceInfo_fromRef(v_ref_255_, v___x_256_);
lean_dec(v_ref_255_);
v___x_258_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli_termMat___closed__8));
v___x_259_ = ((lean_object*)(lp_Pauli___private_closure_0__Pauli_termMat___closed__9));
lean_inc(v___x_257_);
v___x_260_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_257_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
v___x_261_ = l_Lean_Syntax_node1(v___x_257_, v___x_258_, v___x_260_);
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
lean_ctor_set(v___x_262_, 1, v_a_198_);
return v___x_262_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1___boxed(lean_object* v_x_263_, lean_object* v_a_264_, lean_object* v_a_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = lp_Pauli___private_closure_0__Pauli___aux__closure______unexpand__Matrix__1(v_x_263_, v_a_264_, v_a_265_);
lean_dec(v_a_264_);
return v_res_266_;
}
}
static lean_object* _init_lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___closed__0(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_267_ = lean_unsigned_to_nat(2u);
v___x_268_ = lp_mathlib_ZMod_fintype___redArg(v___x_267_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0(lean_object* v_a_269_){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = lean_obj_once(&lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___closed__0, &lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___closed__0_once, _init_lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___closed__0);
return v___x_270_;
}
}
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0___boxed(lean_object* v_a_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__0(v_a_271_);
lean_dec(v_a_271_);
return v_res_272_;
}
}
LEAN_EXPORT uint8_t lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__1(lean_object* v_a_273_, lean_object* v___y_274_, lean_object* v___y_275_){
_start:
{
lean_object* v___x_276_; uint8_t v___x_277_; 
v___x_276_ = lean_unsigned_to_nat(2u);
v___x_277_ = lp_mathlib_ZMod_decidableEq(v___x_276_, v___y_274_, v___y_275_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__1___boxed(lean_object* v_a_278_, lean_object* v___y_279_, lean_object* v___y_280_){
_start:
{
uint8_t v_res_281_; lean_object* v_r_282_; 
v_res_281_ = lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__1(v_a_278_, v___y_279_, v___y_280_);
lean_dec(v___y_280_);
lean_dec(v___y_279_);
lean_dec(v_a_278_);
v_r_282_ = lean_box(v_res_281_);
return v_r_282_;
}
}
LEAN_EXPORT uint8_t lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__2(lean_object* v___f_283_, lean_object* v___x_284_, lean_object* v_a_285_, lean_object* v_b_286_){
_start:
{
uint8_t v___x_287_; 
v___x_287_ = lp_mathlib_Fintype_decidablePiFintype___redArg(v___f_283_, v___x_284_, v_a_285_, v_b_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__2___boxed(lean_object* v___f_288_, lean_object* v___x_289_, lean_object* v_a_290_, lean_object* v_b_291_){
_start:
{
uint8_t v_res_292_; lean_object* v_r_293_; 
v_res_292_ = lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__2(v___f_288_, v___x_289_, v_a_290_, v_b_291_);
v_r_293_ = lean_box(v_res_292_);
return v_r_293_;
}
}
LEAN_EXPORT lean_object* lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure(lean_object* v_n_296_){
_start:
{
lean_object* v___f_297_; lean_object* v___f_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___f_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v___f_297_ = ((lean_object*)(lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__0));
v___f_298_ = ((lean_object*)(lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___closed__1));
v___x_299_ = lp_mathlib_Complex_commRing;
lean_inc(v_n_296_);
v___x_300_ = lean_alloc_closure((void*)(l_instDecidableEqFin___boxed), 3, 1);
lean_closure_set(v___x_300_, 0, v_n_296_);
v___x_301_ = l_List_finRange(v_n_296_);
lean_inc(v___x_301_);
v___f_302_ = lean_alloc_closure((void*)(lp_Pauli_Pauli_instLieRingMatrixBitsComplex__closure___lam__2___boxed), 4, 2);
lean_closure_set(v___f_302_, 0, v___f_298_);
lean_closure_set(v___f_302_, 1, v___x_301_);
v___x_303_ = lp_mathlib_Pi_instFintype___redArg(v___x_300_, v___x_301_, v___f_297_);
v___x_304_ = lp_mathlib_Matrix_instRing___redArg(v___x_303_, v___f_302_, v___x_299_);
v___x_305_ = lp_mathlib_LieRing_ofAssociativeRing___redArg(v___x_304_);
lean_dec_ref(v___x_304_);
return v___x_305_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Pauli_basic(uint8_t builtin);
lean_object* initialize_Pauli_locality(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Pauli_closure(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Pauli_basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Pauli_locality(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
