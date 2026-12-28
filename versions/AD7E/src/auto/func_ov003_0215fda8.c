/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02161d08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
} Obj;

extern u32 data_0214fb88;
extern u32 data_0213bf10;
extern u32 data_0215ba70;
extern u32 data_0213a620;
extern u32 data_0213a608;
extern u32 data_0213a5f0;

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_0202da70(u8 *p, u32 a);
extern void func_0208192c(u32 a, u32 b, u32 c);
extern void func_02023600(u8 *p);
extern void func_021189f0(u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0215fda8(u8 *param_1) {
    u32 v;
    u16 b;

    v                                  = *(u32 *) (*(u32 *) &data_0214fb88);
    v                                  = v * 0x10dcd + 1;
    *(u32 *) (*(u32 *) &data_0214fb88) = v;
    b                                  = (u16) ((v << 16) >> 31);
    ((Obj *) param_1)->unk_152         = (u16) (b + 504);
    SwapByte(4, param_1 + 0x97);
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_0202da70(param_1, ((Unk1 *) &data_0213bf10)->unk_38);
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x3f, ((u32 *) &data_0213a620)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x40, ((u32 *) &data_0213a620)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x41, ((u32 *) &data_0213a620)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x42, ((u32 *) &data_0213a608)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x43, ((u32 *) &data_0213a608)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x44, ((u32 *) &data_0213a608)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x45, ((u32 *) &data_0213a5f0)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x46, ((u32 *) &data_0213a5f0)[((Obj *) param_1)->unk_88]);
    };
    {
        u32 pv_ = *(u32 *) &data_0215ba70;
        u32 v_  = (pv_ != 0) ? *(u32 *) pv_ : 0;
        func_0208192c(v_, 0x47, ((u32 *) &data_0213a5f0)[((Obj *) param_1)->unk_88]);
    };
    func_02023600(param_1);
    func_021189f0(0x51);
}
