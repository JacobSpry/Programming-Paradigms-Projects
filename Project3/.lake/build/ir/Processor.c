// Lean compiler output
// Module: Processor
// Imports: public import Init public meta import Init public import Enrollment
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
lean_object* lean_nat_to_int(lean_object*);
lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* lean_string_length(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_register(lean_object*, uint8_t);
lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_drop(lean_object*);
lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs(uint8_t, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll(lean_object*, uint8_t, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqAction(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqAction___boxed(lean_object*, lean_object*);
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "EnrollmentVerification.Action.register"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__0_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__0_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__1 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__1_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "EnrollmentVerification.Action.drop"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__2 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__2_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__2_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__3 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__3_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "EnrollmentVerification.Action.prerequisiteCheck"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__4 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__4_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__4_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__5 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__5_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "EnrollmentVerification.Action.enrollmentStatus"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__6 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__6_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__6_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__7 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__7_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "EnrollmentVerification.Action.canEnroll"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__8 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__8_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__8_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__9 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__9_value;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction___closed__0_value;
LEAN_EXPORT const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction___closed__0_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__0_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "taskId"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__1 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__1_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__1_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__2 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__2_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__2_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__3 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__3_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__4 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__4_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__4_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__5 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__5_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__3_value),((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__5_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__6 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__6_value;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__7;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__8 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__8_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__8_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__9 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__9_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__10 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__10_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__10_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__11 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__11_value;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__12;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__13 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__13_value;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__14;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__15;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__0_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__16 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__16_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__13_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__17 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__17_value;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult___closed__0_value;
LEAN_EXPORT const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult___closed__0_value;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___redArg();
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts(uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_setCount(lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_setCount___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_processRegister(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_processRegister___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_processTask(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_results(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_processRegister_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_processRegister_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_results_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_results_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx(uint8_t v_x_1_){
_start:
{
switch(v_x_1_)
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
case 2:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
case 3:
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(3u);
return v___x_5_;
}
default: 
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(4u);
return v___x_6_;
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx___boxed(lean_object* v_x_7_){
_start:
{
uint8_t v_x_boxed_8_; lean_object* v_res_9_; 
v_x_boxed_8_ = lean_unbox(v_x_7_);
v_res_9_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx(v_x_boxed_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___redArg(lean_object* v_k_10_){
_start:
{
lean_inc(v_k_10_);
return v_k_10_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___redArg___boxed(lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___redArg(v_k_11_);
lean_dec(v_k_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, uint8_t v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_inc(v_k_17_);
return v_k_17_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
uint8_t v_t_boxed_23_; lean_object* v_res_24_; 
v_t_boxed_23_ = lean_unbox(v_t_20_);
v_res_24_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_boxed_23_, v_h_21_, v_k_22_);
lean_dec(v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___redArg(lean_object* v_register_25_){
_start:
{
lean_inc(v_register_25_);
return v_register_25_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___redArg___boxed(lean_object* v_register_26_){
_start:
{
lean_object* v_res_27_; 
v_res_27_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___redArg(v_register_26_);
lean_dec(v_register_26_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim(lean_object* v_motive_28_, uint8_t v_t_29_, lean_object* v_h_30_, lean_object* v_register_31_){
_start:
{
lean_inc(v_register_31_);
return v_register_31_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim___boxed(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_register_35_){
_start:
{
uint8_t v_t_boxed_36_; lean_object* v_res_37_; 
v_t_boxed_36_ = lean_unbox(v_t_33_);
v_res_37_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_register_elim(v_motive_32_, v_t_boxed_36_, v_h_34_, v_register_35_);
lean_dec(v_register_35_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___redArg(lean_object* v_drop_38_){
_start:
{
lean_inc(v_drop_38_);
return v_drop_38_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___redArg___boxed(lean_object* v_drop_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___redArg(v_drop_39_);
lean_dec(v_drop_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim(lean_object* v_motive_41_, uint8_t v_t_42_, lean_object* v_h_43_, lean_object* v_drop_44_){
_start:
{
lean_inc(v_drop_44_);
return v_drop_44_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim___boxed(lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_drop_48_){
_start:
{
uint8_t v_t_boxed_49_; lean_object* v_res_50_; 
v_t_boxed_49_ = lean_unbox(v_t_46_);
v_res_50_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_drop_elim(v_motive_45_, v_t_boxed_49_, v_h_47_, v_drop_48_);
lean_dec(v_drop_48_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___redArg(lean_object* v_prerequisiteCheck_51_){
_start:
{
lean_inc(v_prerequisiteCheck_51_);
return v_prerequisiteCheck_51_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___redArg___boxed(lean_object* v_prerequisiteCheck_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___redArg(v_prerequisiteCheck_52_);
lean_dec(v_prerequisiteCheck_52_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim(lean_object* v_motive_54_, uint8_t v_t_55_, lean_object* v_h_56_, lean_object* v_prerequisiteCheck_57_){
_start:
{
lean_inc(v_prerequisiteCheck_57_);
return v_prerequisiteCheck_57_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim___boxed(lean_object* v_motive_58_, lean_object* v_t_59_, lean_object* v_h_60_, lean_object* v_prerequisiteCheck_61_){
_start:
{
uint8_t v_t_boxed_62_; lean_object* v_res_63_; 
v_t_boxed_62_ = lean_unbox(v_t_59_);
v_res_63_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_prerequisiteCheck_elim(v_motive_58_, v_t_boxed_62_, v_h_60_, v_prerequisiteCheck_61_);
lean_dec(v_prerequisiteCheck_61_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___redArg(lean_object* v_enrollmentStatus_64_){
_start:
{
lean_inc(v_enrollmentStatus_64_);
return v_enrollmentStatus_64_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___redArg___boxed(lean_object* v_enrollmentStatus_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___redArg(v_enrollmentStatus_65_);
lean_dec(v_enrollmentStatus_65_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim(lean_object* v_motive_67_, uint8_t v_t_68_, lean_object* v_h_69_, lean_object* v_enrollmentStatus_70_){
_start:
{
lean_inc(v_enrollmentStatus_70_);
return v_enrollmentStatus_70_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim___boxed(lean_object* v_motive_71_, lean_object* v_t_72_, lean_object* v_h_73_, lean_object* v_enrollmentStatus_74_){
_start:
{
uint8_t v_t_boxed_75_; lean_object* v_res_76_; 
v_t_boxed_75_ = lean_unbox(v_t_72_);
v_res_76_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_enrollmentStatus_elim(v_motive_71_, v_t_boxed_75_, v_h_73_, v_enrollmentStatus_74_);
lean_dec(v_enrollmentStatus_74_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___redArg(lean_object* v_canEnroll_77_){
_start:
{
lean_inc(v_canEnroll_77_);
return v_canEnroll_77_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___redArg___boxed(lean_object* v_canEnroll_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___redArg(v_canEnroll_78_);
lean_dec(v_canEnroll_78_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim(lean_object* v_motive_80_, uint8_t v_t_81_, lean_object* v_h_82_, lean_object* v_canEnroll_83_){
_start:
{
lean_inc(v_canEnroll_83_);
return v_canEnroll_83_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim___boxed(lean_object* v_motive_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_canEnroll_87_){
_start:
{
uint8_t v_t_boxed_88_; lean_object* v_res_89_; 
v_t_boxed_88_ = lean_unbox(v_t_85_);
v_res_89_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_canEnroll_elim(v_motive_84_, v_t_boxed_88_, v_h_86_, v_canEnroll_87_);
lean_dec(v_canEnroll_87_);
return v_res_89_;
}
}
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ofNat(lean_object* v_n_90_){
_start:
{
lean_object* v___x_91_; uint8_t v___x_92_; 
v___x_91_ = lean_unsigned_to_nat(1u);
v___x_92_ = lean_nat_dec_le(v_n_90_, v___x_91_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; uint8_t v___x_94_; 
v___x_93_ = lean_unsigned_to_nat(2u);
v___x_94_ = lean_nat_dec_le(v_n_90_, v___x_93_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_95_ = lean_unsigned_to_nat(3u);
v___x_96_ = lean_nat_dec_le(v_n_90_, v___x_95_);
if (v___x_96_ == 0)
{
uint8_t v___x_97_; 
v___x_97_ = 4;
return v___x_97_;
}
else
{
uint8_t v___x_98_; 
v___x_98_ = 3;
return v___x_98_;
}
}
else
{
uint8_t v___x_99_; 
v___x_99_ = 2;
return v___x_99_;
}
}
else
{
lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_nat_dec_le(v_n_90_, v___x_100_);
if (v___x_101_ == 0)
{
uint8_t v___x_102_; 
v___x_102_ = 1;
return v___x_102_;
}
else
{
uint8_t v___x_103_; 
v___x_103_ = 0;
return v___x_103_;
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ofNat___boxed(lean_object* v_n_104_){
_start:
{
uint8_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ofNat(v_n_104_);
lean_dec(v_n_104_);
v_r_106_ = lean_box(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqAction(uint8_t v_x_107_, uint8_t v_y_108_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_109_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx(v_x_107_);
v___x_110_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Action_ctorIdx(v_y_108_);
v___x_111_ = lean_nat_dec_eq(v___x_109_, v___x_110_);
lean_dec(v___x_110_);
lean_dec(v___x_109_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqAction___boxed(lean_object* v_x_112_, lean_object* v_y_113_){
_start:
{
uint8_t v_x_20__boxed_114_; uint8_t v_y_21__boxed_115_; uint8_t v_res_116_; lean_object* v_r_117_; 
v_x_20__boxed_114_ = lean_unbox(v_x_112_);
v_y_21__boxed_115_ = lean_unbox(v_y_113_);
v_res_116_ = lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqAction(v_x_20__boxed_114_, v_y_21__boxed_115_);
v_r_117_ = lean_box(v_res_116_);
return v_r_117_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10(void){
_start:
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_unsigned_to_nat(2u);
v___x_134_ = lean_nat_to_int(v___x_133_);
return v___x_134_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11(void){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_unsigned_to_nat(1u);
v___x_136_ = lean_nat_to_int(v___x_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr(uint8_t v_x_137_, lean_object* v_prec_138_){
_start:
{
lean_object* v___y_140_; lean_object* v___y_147_; lean_object* v___y_154_; lean_object* v___y_161_; lean_object* v___y_168_; 
switch(v_x_137_)
{
case 0:
{
lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_174_ = lean_unsigned_to_nat(1024u);
v___x_175_ = lean_nat_dec_le(v___x_174_, v_prec_138_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; 
v___x_176_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10);
v___y_140_ = v___x_176_;
goto v___jp_139_;
}
else
{
lean_object* v___x_177_; 
v___x_177_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11);
v___y_140_ = v___x_177_;
goto v___jp_139_;
}
}
case 1:
{
lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_178_ = lean_unsigned_to_nat(1024u);
v___x_179_ = lean_nat_dec_le(v___x_178_, v_prec_138_);
if (v___x_179_ == 0)
{
lean_object* v___x_180_; 
v___x_180_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10);
v___y_147_ = v___x_180_;
goto v___jp_146_;
}
else
{
lean_object* v___x_181_; 
v___x_181_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11);
v___y_147_ = v___x_181_;
goto v___jp_146_;
}
}
case 2:
{
lean_object* v___x_182_; uint8_t v___x_183_; 
v___x_182_ = lean_unsigned_to_nat(1024u);
v___x_183_ = lean_nat_dec_le(v___x_182_, v_prec_138_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; 
v___x_184_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10);
v___y_154_ = v___x_184_;
goto v___jp_153_;
}
else
{
lean_object* v___x_185_; 
v___x_185_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11);
v___y_154_ = v___x_185_;
goto v___jp_153_;
}
}
case 3:
{
lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_186_ = lean_unsigned_to_nat(1024u);
v___x_187_ = lean_nat_dec_le(v___x_186_, v_prec_138_);
if (v___x_187_ == 0)
{
lean_object* v___x_188_; 
v___x_188_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10);
v___y_161_ = v___x_188_;
goto v___jp_160_;
}
else
{
lean_object* v___x_189_; 
v___x_189_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11);
v___y_161_ = v___x_189_;
goto v___jp_160_;
}
}
default: 
{
lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_190_ = lean_unsigned_to_nat(1024u);
v___x_191_ = lean_nat_dec_le(v___x_190_, v_prec_138_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
v___x_192_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__10);
v___y_168_ = v___x_192_;
goto v___jp_167_;
}
else
{
lean_object* v___x_193_; 
v___x_193_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__11);
v___y_168_ = v___x_193_;
goto v___jp_167_;
}
}
}
v___jp_139_:
{
lean_object* v___x_141_; lean_object* v___x_142_; uint8_t v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_141_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__1));
lean_inc(v___y_140_);
v___x_142_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_142_, 0, v___y_140_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
v___x_143_ = 0;
v___x_144_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_144_, 0, v___x_142_);
lean_ctor_set_uint8(v___x_144_, sizeof(void*)*1, v___x_143_);
v___x_145_ = l_Repr_addAppParen(v___x_144_, v_prec_138_);
return v___x_145_;
}
v___jp_146_:
{
lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_148_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__3));
lean_inc(v___y_147_);
v___x_149_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_149_, 0, v___y_147_);
lean_ctor_set(v___x_149_, 1, v___x_148_);
v___x_150_ = 0;
v___x_151_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_151_, 0, v___x_149_);
lean_ctor_set_uint8(v___x_151_, sizeof(void*)*1, v___x_150_);
v___x_152_ = l_Repr_addAppParen(v___x_151_, v_prec_138_);
return v___x_152_;
}
v___jp_153_:
{
lean_object* v___x_155_; lean_object* v___x_156_; uint8_t v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_155_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__5));
lean_inc(v___y_154_);
v___x_156_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_156_, 0, v___y_154_);
lean_ctor_set(v___x_156_, 1, v___x_155_);
v___x_157_ = 0;
v___x_158_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_158_, 0, v___x_156_);
lean_ctor_set_uint8(v___x_158_, sizeof(void*)*1, v___x_157_);
v___x_159_ = l_Repr_addAppParen(v___x_158_, v_prec_138_);
return v___x_159_;
}
v___jp_160_:
{
lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_162_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__7));
lean_inc(v___y_161_);
v___x_163_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_163_, 0, v___y_161_);
lean_ctor_set(v___x_163_, 1, v___x_162_);
v___x_164_ = 0;
v___x_165_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_165_, 0, v___x_163_);
lean_ctor_set_uint8(v___x_165_, sizeof(void*)*1, v___x_164_);
v___x_166_ = l_Repr_addAppParen(v___x_165_, v_prec_138_);
return v___x_166_;
}
v___jp_167_:
{
lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_169_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___closed__9));
lean_inc(v___y_168_);
v___x_170_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_170_, 0, v___y_168_);
lean_ctor_set(v___x_170_, 1, v___x_169_);
v___x_171_ = 0;
v___x_172_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_172_, 0, v___x_170_);
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*1, v___x_171_);
v___x_173_ = l_Repr_addAppParen(v___x_172_, v_prec_138_);
return v___x_173_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr___boxed(lean_object* v_x_194_, lean_object* v_prec_195_){
_start:
{
uint8_t v_x_279__boxed_196_; lean_object* v_res_197_; 
v_x_279__boxed_196_ = lean_unbox(v_x_194_);
v_res_197_ = lp_eecs468__enrollment__verification_EnrollmentVerification_instReprAction_repr(v_x_279__boxed_196_, v_prec_195_);
lean_dec(v_prec_195_);
return v_res_197_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_213_ = lean_unsigned_to_nat(10u);
v___x_214_ = lean_nat_to_int(v___x_213_);
return v___x_214_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_221_ = lean_unsigned_to_nat(6u);
v___x_222_ = lean_nat_to_int(v___x_221_);
return v___x_222_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_224_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__0));
v___x_225_ = lean_string_length(v___x_224_);
return v___x_225_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__14, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__14_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__14);
v___x_227_ = lean_nat_to_int(v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg(lean_object* v_x_232_){
_start:
{
lean_object* v_taskId_233_; uint8_t v_ok_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_268_; 
v_taskId_233_ = lean_ctor_get(v_x_232_, 0);
v_ok_234_ = lean_ctor_get_uint8(v_x_232_, sizeof(void*)*1);
v_isSharedCheck_268_ = !lean_is_exclusive(v_x_232_);
if (v_isSharedCheck_268_ == 0)
{
v___x_236_ = v_x_232_;
v_isShared_237_ = v_isSharedCheck_268_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_taskId_233_);
lean_dec(v_x_232_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_268_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; uint8_t v___x_244_; lean_object* v___x_246_; 
v___x_238_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__5));
v___x_239_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__6));
v___x_240_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__7, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__7_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__7);
v___x_241_ = l_Nat_reprFast(v_taskId_233_);
v___x_242_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
v___x_243_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_243_, 0, v___x_240_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
v___x_244_ = 0;
if (v_isShared_237_ == 0)
{
lean_ctor_set_tag(v___x_236_, 6);
lean_ctor_set(v___x_236_, 0, v___x_243_);
v___x_246_ = v___x_236_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_243_);
v___x_246_ = v_reuseFailAlloc_267_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1, v___x_244_);
v___x_247_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_239_);
lean_ctor_set(v___x_247_, 1, v___x_246_);
v___x_248_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__9));
v___x_249_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_247_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
v___x_250_ = lean_box(1);
v___x_251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_251_, 0, v___x_249_);
lean_ctor_set(v___x_251_, 1, v___x_250_);
v___x_252_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__11));
v___x_253_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_251_);
lean_ctor_set(v___x_253_, 1, v___x_252_);
v___x_254_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
lean_ctor_set(v___x_254_, 1, v___x_238_);
v___x_255_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__12, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__12_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__12);
v___x_256_ = l_Bool_repr___redArg(v_ok_234_);
v___x_257_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_255_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
v___x_258_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_258_, 0, v___x_257_);
lean_ctor_set_uint8(v___x_258_, sizeof(void*)*1, v___x_244_);
v___x_259_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_254_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
v___x_260_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__15, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__15_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__15);
v___x_261_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__16));
v___x_262_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
lean_ctor_set(v___x_262_, 1, v___x_259_);
v___x_263_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg___closed__17));
v___x_264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_264_, 0, v___x_262_);
lean_ctor_set(v___x_264_, 1, v___x_263_);
v___x_265_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_260_);
lean_ctor_set(v___x_265_, 1, v___x_264_);
v___x_266_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set_uint8(v___x_266_, sizeof(void*)*1, v___x_244_);
return v___x_266_;
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr(lean_object* v_x_269_, lean_object* v_prec_270_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___redArg(v_x_269_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr___boxed(lean_object* v_x_272_, lean_object* v_prec_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = lp_eecs468__enrollment__verification_EnrollmentVerification_instReprTaskResult_repr(v_x_272_, v_prec_273_);
lean_dec(v_prec_273_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___redArg(){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = lean_unsigned_to_nat(0u);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___redArg___boxed(lean_object* v___dummy_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___redArg();
return v_res_280_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts(uint8_t v_x_281_){
_start:
{
lean_object* v___x_282_; 
v___x_282_ = lean_unsigned_to_nat(0u);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts___boxed(lean_object* v_x_283_){
_start:
{
uint8_t v_x_12__boxed_284_; lean_object* v_res_285_; 
v_x_12__boxed_284_ = lean_unbox(v_x_283_);
v_res_285_ = lp_eecs468__enrollment__verification_EnrollmentVerification_emptyCounts(v_x_12__boxed_284_);
return v_res_285_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_setCount(lean_object* v_s_286_, uint8_t v_c_287_, lean_object* v_n_288_, uint8_t v_c_x27_289_){
_start:
{
lean_object* v___x_290_; lean_object* v___x_291_; uint8_t v___x_292_; 
v___x_290_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(v_c_x27_289_);
v___x_291_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(v_c_287_);
v___x_292_ = lean_nat_dec_eq(v___x_290_, v___x_291_);
lean_dec(v___x_291_);
lean_dec(v___x_290_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_293_ = lean_box(v_c_x27_289_);
v___x_294_ = lean_apply_1(v_s_286_, v___x_293_);
return v___x_294_;
}
else
{
lean_dec_ref(v_s_286_);
lean_inc(v_n_288_);
return v_n_288_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_setCount___boxed(lean_object* v_s_295_, lean_object* v_c_296_, lean_object* v_n_297_, lean_object* v_c_x27_298_){
_start:
{
uint8_t v_c_boxed_299_; uint8_t v_c_x27_boxed_300_; lean_object* v_res_301_; 
v_c_boxed_299_ = lean_unbox(v_c_296_);
v_c_x27_boxed_300_ = lean_unbox(v_c_x27_298_);
v_res_301_ = lp_eecs468__enrollment__verification_EnrollmentVerification_setCount(v_s_295_, v_c_boxed_299_, v_n_297_, v_c_x27_boxed_300_);
lean_dec(v_n_297_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_processRegister(lean_object* v_s_302_, lean_object* v_t_303_){
_start:
{
lean_object* v_id_304_; uint8_t v_course_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v_id_304_ = lean_ctor_get(v_t_303_, 0);
v_course_305_ = lean_ctor_get_uint8(v_t_303_, sizeof(void*)*2 + 1);
v___x_306_ = lean_box(v_course_305_);
lean_inc_ref(v_s_302_);
v___x_307_ = lean_apply_1(v_s_302_, v___x_306_);
v___x_308_ = lp_eecs468__enrollment__verification_EnrollmentVerification_register(v___x_307_, v_course_305_);
lean_dec(v___x_307_);
if (lean_obj_tag(v___x_308_) == 0)
{
uint8_t v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_309_ = 0;
lean_inc(v_id_304_);
v___x_310_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_310_, 0, v_id_304_);
lean_ctor_set_uint8(v___x_310_, sizeof(void*)*1, v___x_309_);
v___x_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_311_, 0, v_s_302_);
lean_ctor_set(v___x_311_, 1, v___x_310_);
return v___x_311_;
}
else
{
lean_object* v_val_312_; lean_object* v___x_313_; lean_object* v___x_314_; uint8_t v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
v_val_312_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_val_312_);
lean_dec_ref_known(v___x_308_, 1);
v___x_313_ = lean_box(v_course_305_);
v___x_314_ = lean_alloc_closure((void*)(lp_eecs468__enrollment__verification_EnrollmentVerification_setCount___boxed), 4, 3);
lean_closure_set(v___x_314_, 0, v_s_302_);
lean_closure_set(v___x_314_, 1, v___x_313_);
lean_closure_set(v___x_314_, 2, v_val_312_);
v___x_315_ = 1;
lean_inc(v_id_304_);
v___x_316_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_316_, 0, v_id_304_);
lean_ctor_set_uint8(v___x_316_, sizeof(void*)*1, v___x_315_);
v___x_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_317_, 0, v___x_314_);
lean_ctor_set(v___x_317_, 1, v___x_316_);
return v___x_317_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_processRegister___boxed(lean_object* v_s_318_, lean_object* v_t_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = lp_eecs468__enrollment__verification_EnrollmentVerification_processRegister(v_s_318_, v_t_319_);
lean_dec_ref(v_t_319_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_processTask(lean_object* v_s_321_, lean_object* v_t_322_){
_start:
{
uint8_t v_action_323_; 
v_action_323_ = lean_ctor_get_uint8(v_t_322_, sizeof(void*)*2);
switch(v_action_323_)
{
case 0:
{
lean_object* v___x_324_; 
v___x_324_ = lp_eecs468__enrollment__verification_EnrollmentVerification_processRegister(v_s_321_, v_t_322_);
lean_dec_ref(v_t_322_);
return v___x_324_;
}
case 1:
{
lean_object* v_id_325_; uint8_t v_course_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; uint8_t v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v_id_325_ = lean_ctor_get(v_t_322_, 0);
lean_inc(v_id_325_);
v_course_326_ = lean_ctor_get_uint8(v_t_322_, sizeof(void*)*2 + 1);
lean_dec_ref(v_t_322_);
v___x_327_ = lean_box(v_course_326_);
lean_inc_ref(v_s_321_);
v___x_328_ = lean_apply_1(v_s_321_, v___x_327_);
v___x_329_ = lp_eecs468__enrollment__verification_EnrollmentVerification_drop(v___x_328_);
lean_dec(v___x_328_);
v___x_330_ = lean_box(v_course_326_);
v___x_331_ = lean_alloc_closure((void*)(lp_eecs468__enrollment__verification_EnrollmentVerification_setCount___boxed), 4, 3);
lean_closure_set(v___x_331_, 0, v_s_321_);
lean_closure_set(v___x_331_, 1, v___x_330_);
lean_closure_set(v___x_331_, 2, v___x_329_);
v___x_332_ = 1;
v___x_333_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_333_, 0, v_id_325_);
lean_ctor_set_uint8(v___x_333_, sizeof(void*)*1, v___x_332_);
v___x_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_334_, 0, v___x_331_);
lean_ctor_set(v___x_334_, 1, v___x_333_);
return v___x_334_;
}
case 2:
{
lean_object* v_id_335_; uint8_t v_course_336_; lean_object* v_taken_337_; lean_object* v___x_338_; uint8_t v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v_id_335_ = lean_ctor_get(v_t_322_, 0);
lean_inc(v_id_335_);
v_course_336_ = lean_ctor_get_uint8(v_t_322_, sizeof(void*)*2 + 1);
v_taken_337_ = lean_ctor_get(v_t_322_, 1);
lean_inc(v_taken_337_);
lean_dec_ref(v_t_322_);
v___x_338_ = lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs(v_course_336_, v_taken_337_);
v___x_339_ = l_List_isEmpty___redArg(v___x_338_);
lean_dec(v___x_338_);
v___x_340_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_340_, 0, v_id_335_);
lean_ctor_set_uint8(v___x_340_, sizeof(void*)*1, v___x_339_);
v___x_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_341_, 0, v_s_321_);
lean_ctor_set(v___x_341_, 1, v___x_340_);
return v___x_341_;
}
case 3:
{
lean_object* v_id_342_; uint8_t v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; 
v_id_342_ = lean_ctor_get(v_t_322_, 0);
lean_inc(v_id_342_);
lean_dec_ref(v_t_322_);
v___x_343_ = 1;
v___x_344_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_344_, 0, v_id_342_);
lean_ctor_set_uint8(v___x_344_, sizeof(void*)*1, v___x_343_);
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v_s_321_);
lean_ctor_set(v___x_345_, 1, v___x_344_);
return v___x_345_;
}
default: 
{
lean_object* v_id_346_; uint8_t v_course_347_; lean_object* v_taken_348_; lean_object* v___x_349_; lean_object* v___x_350_; uint8_t v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; 
v_id_346_ = lean_ctor_get(v_t_322_, 0);
lean_inc(v_id_346_);
v_course_347_ = lean_ctor_get_uint8(v_t_322_, sizeof(void*)*2 + 1);
v_taken_348_ = lean_ctor_get(v_t_322_, 1);
lean_inc(v_taken_348_);
lean_dec_ref(v_t_322_);
v___x_349_ = lean_box(v_course_347_);
lean_inc_ref(v_s_321_);
v___x_350_ = lean_apply_1(v_s_321_, v___x_349_);
v___x_351_ = lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll(v___x_350_, v_course_347_, v_taken_348_);
lean_dec(v___x_350_);
v___x_352_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_352_, 0, v_id_346_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*1, v___x_351_);
v___x_353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_353_, 0, v_s_321_);
lean_ctor_set(v___x_353_, 1, v___x_352_);
return v___x_353_;
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_results(lean_object* v_s_354_, lean_object* v_x_355_){
_start:
{
if (lean_obj_tag(v_x_355_) == 0)
{
lean_object* v___x_356_; 
lean_dec_ref(v_s_354_);
v___x_356_ = lean_box(0);
return v___x_356_;
}
else
{
lean_object* v_head_357_; lean_object* v_tail_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_369_; 
v_head_357_ = lean_ctor_get(v_x_355_, 0);
v_tail_358_ = lean_ctor_get(v_x_355_, 1);
v_isSharedCheck_369_ = !lean_is_exclusive(v_x_355_);
if (v_isSharedCheck_369_ == 0)
{
v___x_360_ = v_x_355_;
v_isShared_361_ = v_isSharedCheck_369_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_tail_358_);
lean_inc(v_head_357_);
lean_dec(v_x_355_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_369_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
lean_object* v___x_362_; lean_object* v_fst_363_; lean_object* v_snd_364_; lean_object* v___x_365_; lean_object* v___x_367_; 
v___x_362_ = lp_eecs468__enrollment__verification_EnrollmentVerification_processTask(v_s_354_, v_head_357_);
v_fst_363_ = lean_ctor_get(v___x_362_, 0);
lean_inc(v_fst_363_);
v_snd_364_ = lean_ctor_get(v___x_362_, 1);
lean_inc(v_snd_364_);
lean_dec_ref(v___x_362_);
v___x_365_ = lp_eecs468__enrollment__verification_EnrollmentVerification_results(v_fst_363_, v_tail_358_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 1, v___x_365_);
lean_ctor_set(v___x_360_, 0, v_snd_364_);
v___x_367_ = v___x_360_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_snd_364_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v___x_365_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_processRegister_match__1_splitter___redArg(lean_object* v_x_370_, lean_object* v_h__1_371_, lean_object* v_h__2_372_){
_start:
{
if (lean_obj_tag(v_x_370_) == 0)
{
lean_object* v___x_373_; lean_object* v___x_374_; 
lean_dec(v_h__1_371_);
v___x_373_ = lean_box(0);
v___x_374_ = lean_apply_1(v_h__2_372_, v___x_373_);
return v___x_374_;
}
else
{
lean_object* v_val_375_; lean_object* v___x_376_; 
lean_dec(v_h__2_372_);
v_val_375_ = lean_ctor_get(v_x_370_, 0);
lean_inc(v_val_375_);
lean_dec_ref_known(v_x_370_, 1);
v___x_376_ = lean_apply_1(v_h__1_371_, v_val_375_);
return v___x_376_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_processRegister_match__1_splitter(lean_object* v_motive_377_, lean_object* v_x_378_, lean_object* v_h__1_379_, lean_object* v_h__2_380_){
_start:
{
if (lean_obj_tag(v_x_378_) == 0)
{
lean_object* v___x_381_; lean_object* v___x_382_; 
lean_dec(v_h__1_379_);
v___x_381_ = lean_box(0);
v___x_382_ = lean_apply_1(v_h__2_380_, v___x_381_);
return v___x_382_;
}
else
{
lean_object* v_val_383_; lean_object* v___x_384_; 
lean_dec(v_h__2_380_);
v_val_383_ = lean_ctor_get(v_x_378_, 0);
lean_inc(v_val_383_);
lean_dec_ref_known(v_x_378_, 1);
v___x_384_ = lean_apply_1(v_h__1_379_, v_val_383_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_results_match__1_splitter___redArg(lean_object* v_x_385_, lean_object* v_h__1_386_, lean_object* v_h__2_387_){
_start:
{
if (lean_obj_tag(v_x_385_) == 0)
{
lean_object* v___x_388_; lean_object* v___x_389_; 
lean_dec(v_h__2_387_);
v___x_388_ = lean_box(0);
v___x_389_ = lean_apply_1(v_h__1_386_, v___x_388_);
return v___x_389_;
}
else
{
lean_object* v_head_390_; lean_object* v_tail_391_; lean_object* v___x_392_; 
lean_dec(v_h__1_386_);
v_head_390_ = lean_ctor_get(v_x_385_, 0);
lean_inc(v_head_390_);
v_tail_391_ = lean_ctor_get(v_x_385_, 1);
lean_inc(v_tail_391_);
lean_dec_ref_known(v_x_385_, 2);
v___x_392_ = lean_apply_2(v_h__2_387_, v_head_390_, v_tail_391_);
return v___x_392_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification___private_Processor_0__EnrollmentVerification_results_match__1_splitter(lean_object* v_motive_393_, lean_object* v_x_394_, lean_object* v_h__1_395_, lean_object* v_h__2_396_){
_start:
{
if (lean_obj_tag(v_x_394_) == 0)
{
lean_object* v___x_397_; lean_object* v___x_398_; 
lean_dec(v_h__2_396_);
v___x_397_ = lean_box(0);
v___x_398_ = lean_apply_1(v_h__1_395_, v___x_397_);
return v___x_398_;
}
else
{
lean_object* v_head_399_; lean_object* v_tail_400_; lean_object* v___x_401_; 
lean_dec(v_h__1_395_);
v_head_399_ = lean_ctor_get(v_x_394_, 0);
lean_inc(v_head_399_);
v_tail_400_ = lean_ctor_get(v_x_394_, 1);
lean_inc(v_tail_400_);
lean_dec_ref_known(v_x_394_, 2);
v___x_401_ = lean_apply_2(v_h__2_396_, v_head_399_, v_tail_400_);
return v___x_401_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_eecs468__enrollment__verification_Enrollment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_eecs468__enrollment__verification_Processor(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_eecs468__enrollment__verification_Enrollment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
