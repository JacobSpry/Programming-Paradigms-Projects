// Lean compiler output
// Module: Enrollment
// Imports: public import Init public meta import Init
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_List_elem___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqCourse(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqCourse___boxed(lean_object*, lean_object*);
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "EnrollmentVerification.Course.EECS101"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__0_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__0_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__1 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__1_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "EnrollmentVerification.Course.EECS102"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__2 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__2_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__2_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__3 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__3_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "EnrollmentVerification.Course.EECS201"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__4 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__4_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__4_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__5 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__5_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "EnrollmentVerification.Course.EECS301"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__6 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__6_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__6_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__7 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__7_value;
static const lean_string_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "EnrollmentVerification.Course.EECS303"};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__8 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__8_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__8_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__9 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__9_value;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10;
static lean_once_cell_t lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse___closed__0_value;
LEAN_EXPORT const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse___closed__0_value;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats(uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats___boxed(lean_object*);
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__0 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__0_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__1 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__1_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__1_value)}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__2 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__2_value;
static const lean_ctor_object lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__3 = (const lean_object*)&lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__3_value;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites(uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_register(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_register___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_drop(lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_drop___boxed(lean_object*);
static lean_once_cell_t lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0___closed__0;
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(uint8_t v_x_1_){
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
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx___boxed(lean_object* v_x_7_){
_start:
{
uint8_t v_x_boxed_8_; lean_object* v_res_9_; 
v_x_boxed_8_ = lean_unbox(v_x_7_);
v_res_9_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(v_x_boxed_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___redArg(lean_object* v_k_10_){
_start:
{
lean_inc(v_k_10_);
return v_k_10_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___redArg___boxed(lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___redArg(v_k_11_);
lean_dec(v_k_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, uint8_t v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_inc(v_k_17_);
return v_k_17_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
uint8_t v_t_boxed_23_; lean_object* v_res_24_; 
v_t_boxed_23_ = lean_unbox(v_t_20_);
v_res_24_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_boxed_23_, v_h_21_, v_k_22_);
lean_dec(v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___redArg(lean_object* v_EECS101_25_){
_start:
{
lean_inc(v_EECS101_25_);
return v_EECS101_25_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___redArg___boxed(lean_object* v_EECS101_26_){
_start:
{
lean_object* v_res_27_; 
v_res_27_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___redArg(v_EECS101_26_);
lean_dec(v_EECS101_26_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim(lean_object* v_motive_28_, uint8_t v_t_29_, lean_object* v_h_30_, lean_object* v_EECS101_31_){
_start:
{
lean_inc(v_EECS101_31_);
return v_EECS101_31_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim___boxed(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_EECS101_35_){
_start:
{
uint8_t v_t_boxed_36_; lean_object* v_res_37_; 
v_t_boxed_36_ = lean_unbox(v_t_33_);
v_res_37_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS101_elim(v_motive_32_, v_t_boxed_36_, v_h_34_, v_EECS101_35_);
lean_dec(v_EECS101_35_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___redArg(lean_object* v_EECS102_38_){
_start:
{
lean_inc(v_EECS102_38_);
return v_EECS102_38_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___redArg___boxed(lean_object* v_EECS102_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___redArg(v_EECS102_39_);
lean_dec(v_EECS102_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim(lean_object* v_motive_41_, uint8_t v_t_42_, lean_object* v_h_43_, lean_object* v_EECS102_44_){
_start:
{
lean_inc(v_EECS102_44_);
return v_EECS102_44_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim___boxed(lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_EECS102_48_){
_start:
{
uint8_t v_t_boxed_49_; lean_object* v_res_50_; 
v_t_boxed_49_ = lean_unbox(v_t_46_);
v_res_50_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS102_elim(v_motive_45_, v_t_boxed_49_, v_h_47_, v_EECS102_48_);
lean_dec(v_EECS102_48_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___redArg(lean_object* v_EECS201_51_){
_start:
{
lean_inc(v_EECS201_51_);
return v_EECS201_51_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___redArg___boxed(lean_object* v_EECS201_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___redArg(v_EECS201_52_);
lean_dec(v_EECS201_52_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim(lean_object* v_motive_54_, uint8_t v_t_55_, lean_object* v_h_56_, lean_object* v_EECS201_57_){
_start:
{
lean_inc(v_EECS201_57_);
return v_EECS201_57_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim___boxed(lean_object* v_motive_58_, lean_object* v_t_59_, lean_object* v_h_60_, lean_object* v_EECS201_61_){
_start:
{
uint8_t v_t_boxed_62_; lean_object* v_res_63_; 
v_t_boxed_62_ = lean_unbox(v_t_59_);
v_res_63_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS201_elim(v_motive_58_, v_t_boxed_62_, v_h_60_, v_EECS201_61_);
lean_dec(v_EECS201_61_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___redArg(lean_object* v_EECS301_64_){
_start:
{
lean_inc(v_EECS301_64_);
return v_EECS301_64_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___redArg___boxed(lean_object* v_EECS301_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___redArg(v_EECS301_65_);
lean_dec(v_EECS301_65_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim(lean_object* v_motive_67_, uint8_t v_t_68_, lean_object* v_h_69_, lean_object* v_EECS301_70_){
_start:
{
lean_inc(v_EECS301_70_);
return v_EECS301_70_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim___boxed(lean_object* v_motive_71_, lean_object* v_t_72_, lean_object* v_h_73_, lean_object* v_EECS301_74_){
_start:
{
uint8_t v_t_boxed_75_; lean_object* v_res_76_; 
v_t_boxed_75_ = lean_unbox(v_t_72_);
v_res_76_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS301_elim(v_motive_71_, v_t_boxed_75_, v_h_73_, v_EECS301_74_);
lean_dec(v_EECS301_74_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___redArg(lean_object* v_EECS303_77_){
_start:
{
lean_inc(v_EECS303_77_);
return v_EECS303_77_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___redArg___boxed(lean_object* v_EECS303_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___redArg(v_EECS303_78_);
lean_dec(v_EECS303_78_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim(lean_object* v_motive_80_, uint8_t v_t_81_, lean_object* v_h_82_, lean_object* v_EECS303_83_){
_start:
{
lean_inc(v_EECS303_83_);
return v_EECS303_83_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim___boxed(lean_object* v_motive_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_EECS303_87_){
_start:
{
uint8_t v_t_boxed_88_; lean_object* v_res_89_; 
v_t_boxed_88_ = lean_unbox(v_t_85_);
v_res_89_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_EECS303_elim(v_motive_84_, v_t_boxed_88_, v_h_86_, v_EECS303_87_);
lean_dec(v_EECS303_87_);
return v_res_89_;
}
}
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ofNat(lean_object* v_n_90_){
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
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ofNat___boxed(lean_object* v_n_104_){
_start:
{
uint8_t v_res_105_; lean_object* v_r_106_; 
v_res_105_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ofNat(v_n_104_);
lean_dec(v_n_104_);
v_r_106_ = lean_box(v_res_105_);
return v_r_106_;
}
}
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqCourse(uint8_t v_x_107_, uint8_t v_y_108_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_109_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(v_x_107_);
v___x_110_ = lp_eecs468__enrollment__verification_EnrollmentVerification_Course_ctorIdx(v_y_108_);
v___x_111_ = lean_nat_dec_eq(v___x_109_, v___x_110_);
lean_dec(v___x_110_);
lean_dec(v___x_109_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqCourse___boxed(lean_object* v_x_112_, lean_object* v_y_113_){
_start:
{
uint8_t v_x_20__boxed_114_; uint8_t v_y_21__boxed_115_; uint8_t v_res_116_; lean_object* v_r_117_; 
v_x_20__boxed_114_ = lean_unbox(v_x_112_);
v_y_21__boxed_115_ = lean_unbox(v_y_113_);
v_res_116_ = lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqCourse(v_x_20__boxed_114_, v_y_21__boxed_115_);
v_r_117_ = lean_box(v_res_116_);
return v_r_117_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10(void){
_start:
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_unsigned_to_nat(2u);
v___x_134_ = lean_nat_to_int(v___x_133_);
return v___x_134_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11(void){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_unsigned_to_nat(1u);
v___x_136_ = lean_nat_to_int(v___x_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr(uint8_t v_x_137_, lean_object* v_prec_138_){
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
v___x_176_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10);
v___y_140_ = v___x_176_;
goto v___jp_139_;
}
else
{
lean_object* v___x_177_; 
v___x_177_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11);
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
v___x_180_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10);
v___y_147_ = v___x_180_;
goto v___jp_146_;
}
else
{
lean_object* v___x_181_; 
v___x_181_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11);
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
v___x_184_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10);
v___y_154_ = v___x_184_;
goto v___jp_153_;
}
else
{
lean_object* v___x_185_; 
v___x_185_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11);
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
v___x_188_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10);
v___y_161_ = v___x_188_;
goto v___jp_160_;
}
else
{
lean_object* v___x_189_; 
v___x_189_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11);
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
v___x_192_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__10);
v___y_168_ = v___x_192_;
goto v___jp_167_;
}
else
{
lean_object* v___x_193_; 
v___x_193_ = lean_obj_once(&lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11, &lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11_once, _init_lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__11);
v___y_168_ = v___x_193_;
goto v___jp_167_;
}
}
}
v___jp_139_:
{
lean_object* v___x_141_; lean_object* v___x_142_; uint8_t v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_141_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__1));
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
v___x_148_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__3));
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
v___x_155_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__5));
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
v___x_162_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__7));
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
v___x_169_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___closed__9));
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
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr___boxed(lean_object* v_x_194_, lean_object* v_prec_195_){
_start:
{
uint8_t v_x_279__boxed_196_; lean_object* v_res_197_; 
v_x_279__boxed_196_ = lean_unbox(v_x_194_);
v_res_197_ = lp_eecs468__enrollment__verification_EnrollmentVerification_instReprCourse_repr(v_x_279__boxed_196_, v_prec_195_);
lean_dec(v_prec_195_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats(uint8_t v_x_200_){
_start:
{
switch(v_x_200_)
{
case 0:
{
lean_object* v___x_201_; 
v___x_201_ = lean_unsigned_to_nat(100u);
return v___x_201_;
}
case 1:
{
lean_object* v___x_202_; 
v___x_202_ = lean_unsigned_to_nat(80u);
return v___x_202_;
}
case 2:
{
lean_object* v___x_203_; 
v___x_203_ = lean_unsigned_to_nat(60u);
return v___x_203_;
}
case 3:
{
lean_object* v___x_204_; 
v___x_204_ = lean_unsigned_to_nat(40u);
return v___x_204_;
}
default: 
{
lean_object* v___x_205_; 
v___x_205_ = lean_unsigned_to_nat(30u);
return v___x_205_;
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats___boxed(lean_object* v_x_206_){
_start:
{
uint8_t v_x_54__boxed_207_; lean_object* v_res_208_; 
v_x_54__boxed_207_ = lean_unbox(v_x_206_);
v_res_208_ = lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats(v_x_54__boxed_207_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites(uint8_t v_x_225_){
_start:
{
switch(v_x_225_)
{
case 0:
{
lean_object* v___x_226_; 
v___x_226_ = lean_box(0);
return v___x_226_;
}
case 1:
{
lean_object* v___x_227_; 
v___x_227_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__0));
return v___x_227_;
}
case 2:
{
lean_object* v___x_228_; 
v___x_228_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__2));
return v___x_228_;
}
default: 
{
lean_object* v___x_229_; 
v___x_229_ = ((lean_object*)(lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___closed__3));
return v___x_229_;
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites___boxed(lean_object* v_x_230_){
_start:
{
uint8_t v_x_76__boxed_231_; lean_object* v_res_232_; 
v_x_76__boxed_231_ = lean_unbox(v_x_230_);
v_res_232_ = lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites(v_x_76__boxed_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_register(lean_object* v_enrolled_233_, uint8_t v_c_234_){
_start:
{
lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_235_ = lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats(v_c_234_);
v___x_236_ = lean_nat_dec_lt(v_enrolled_233_, v___x_235_);
lean_dec(v___x_235_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; 
v___x_237_ = lean_box(0);
return v___x_237_;
}
else
{
lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_238_ = lean_unsigned_to_nat(1u);
v___x_239_ = lean_nat_add(v_enrolled_233_, v___x_238_);
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
return v___x_240_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_register___boxed(lean_object* v_enrolled_241_, lean_object* v_c_242_){
_start:
{
uint8_t v_c_boxed_243_; lean_object* v_res_244_; 
v_c_boxed_243_ = lean_unbox(v_c_242_);
v_res_244_ = lp_eecs468__enrollment__verification_EnrollmentVerification_register(v_enrolled_241_, v_c_boxed_243_);
lean_dec(v_enrolled_241_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_drop(lean_object* v_enrolled_245_){
_start:
{
lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_246_ = lean_unsigned_to_nat(1u);
v___x_247_ = lean_nat_sub(v_enrolled_245_, v___x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_drop___boxed(lean_object* v_enrolled_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = lp_eecs468__enrollment__verification_EnrollmentVerification_drop(v_enrolled_248_);
lean_dec(v_enrolled_248_);
return v_res_249_;
}
}
static lean_object* _init_lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0___closed__0(void){
_start:
{
lean_object* v___x_250_; lean_object* v___f_251_; 
v___x_250_ = lean_alloc_closure((void*)(lp_eecs468__enrollment__verification_EnrollmentVerification_instDecidableEqCourse___boxed), 2, 0);
v___f_251_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_251_, 0, v___x_250_);
return v___f_251_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0(lean_object* v_taken_252_, lean_object* v_a_253_, lean_object* v_a_254_){
_start:
{
if (lean_obj_tag(v_a_253_) == 0)
{
lean_object* v___x_255_; 
lean_dec(v_taken_252_);
v___x_255_ = l_List_reverse___redArg(v_a_254_);
return v___x_255_;
}
else
{
lean_object* v_head_256_; lean_object* v_tail_257_; lean_object* v___x_259_; uint8_t v_isShared_260_; uint8_t v_isSharedCheck_268_; 
v_head_256_ = lean_ctor_get(v_a_253_, 0);
v_tail_257_ = lean_ctor_get(v_a_253_, 1);
v_isSharedCheck_268_ = !lean_is_exclusive(v_a_253_);
if (v_isSharedCheck_268_ == 0)
{
v___x_259_ = v_a_253_;
v_isShared_260_ = v_isSharedCheck_268_;
goto v_resetjp_258_;
}
else
{
lean_inc(v_tail_257_);
lean_inc(v_head_256_);
lean_dec(v_a_253_);
v___x_259_ = lean_box(0);
v_isShared_260_ = v_isSharedCheck_268_;
goto v_resetjp_258_;
}
v_resetjp_258_:
{
lean_object* v___f_261_; uint8_t v___x_262_; 
v___f_261_ = lean_obj_once(&lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0___closed__0, &lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0___closed__0_once, _init_lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0___closed__0);
lean_inc(v_taken_252_);
lean_inc(v_head_256_);
v___x_262_ = l_List_elem___redArg(v___f_261_, v_head_256_, v_taken_252_);
if (v___x_262_ == 0)
{
lean_object* v___x_264_; 
if (v_isShared_260_ == 0)
{
lean_ctor_set(v___x_259_, 1, v_a_254_);
v___x_264_ = v___x_259_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_head_256_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_a_254_);
v___x_264_ = v_reuseFailAlloc_266_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
v_a_253_ = v_tail_257_;
v_a_254_ = v___x_264_;
goto _start;
}
}
else
{
lean_del_object(v___x_259_);
lean_dec(v_head_256_);
v_a_253_ = v_tail_257_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs(uint8_t v_c_269_, lean_object* v_taken_270_){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_271_ = lp_eecs468__enrollment__verification_EnrollmentVerification_prerequisites(v_c_269_);
v___x_272_ = lean_box(0);
v___x_273_ = lp_eecs468__enrollment__verification_List_filterTR_loop___at___00EnrollmentVerification_missingPrereqs_spec__0(v_taken_270_, v___x_271_, v___x_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs___boxed(lean_object* v_c_274_, lean_object* v_taken_275_){
_start:
{
uint8_t v_c_boxed_276_; lean_object* v_res_277_; 
v_c_boxed_276_ = lean_unbox(v_c_274_);
v_res_277_ = lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs(v_c_boxed_276_, v_taken_275_);
return v_res_277_;
}
}
LEAN_EXPORT uint8_t lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll(lean_object* v_enrolled_278_, uint8_t v_c_279_, lean_object* v_taken_280_){
_start:
{
lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_281_ = lp_eecs468__enrollment__verification_EnrollmentVerification_maxSeats(v_c_279_);
v___x_282_ = lean_nat_dec_lt(v_enrolled_278_, v___x_281_);
lean_dec(v___x_281_);
if (v___x_282_ == 0)
{
lean_dec(v_taken_280_);
return v___x_282_;
}
else
{
lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_283_ = lp_eecs468__enrollment__verification_EnrollmentVerification_missingPrereqs(v_c_279_, v_taken_280_);
v___x_284_ = l_List_isEmpty___redArg(v___x_283_);
lean_dec(v___x_283_);
return v___x_284_;
}
}
}
LEAN_EXPORT lean_object* lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll___boxed(lean_object* v_enrolled_285_, lean_object* v_c_286_, lean_object* v_taken_287_){
_start:
{
uint8_t v_c_boxed_288_; uint8_t v_res_289_; lean_object* v_r_290_; 
v_c_boxed_288_ = lean_unbox(v_c_286_);
v_res_289_ = lp_eecs468__enrollment__verification_EnrollmentVerification_canEnroll(v_enrolled_285_, v_c_boxed_288_, v_taken_287_);
lean_dec(v_enrolled_285_);
v_r_290_ = lean_box(v_res_289_);
return v_r_290_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_eecs468__enrollment__verification_Enrollment(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
