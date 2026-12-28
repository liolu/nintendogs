#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x10];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
} Obj;
extern u8 data_02158ffc[];
extern u8 data_02158fe8[];
extern u8 data_02158ed8[];
void func_02071260(void *p, s32 a, s32 b);
void func_020712fc(s32 a, s32 b, s32 c);
s32 func_0209ad68(void);
void func_02073444(s32 a, s32 b);
s32 func_0209ad9c(s32 a);
s32 func_0209ae68(s32 a);
void func_020737d0(void *p, s32 a);
s32 _s32_div_f(s32 a, s32 b);
s32 func_0209efec(s32 arg0, s32 arg1) {
    Unk2 *q = (Unk2 *) (data_02158ffc);
    Obj *p  = (Obj *) (data_02158fe8);
    s32 h;

    if (arg0 == 0x1D) {
        goto common;
    }
    if (arg0 == 0x1E) {
        goto common;
    }
    if (arg0 == 0x1F) {
        if (p->unk_10 == 0) {
            return 0;
        }
        func_020712fc(0x13, 0x40, 0);
        p->unk_10 = 0;
    common:
        h = ((Unk1 *) data_02158ed8)->unk_04;
        if (((Unk1 *) data_02158ed8)->unk_18 != 0x18) {
            func_0209ad68();
        }
        func_02073444(arg0, h);
    } else {
        h = ((Unk1 *) data_02158ed8)->unk_00;
        func_0209ad9c(3);
        func_02073444(arg0, h);
        func_0209ae68(4);
    }
    func_020737d0((u8 *) p, arg0);
    func_02071260((u8 *) p, arg1, 0);
    p->unk_0c = 1;
    if (q->unk_00 != 0) {
        func_02071260((u8 *) q, _s32_div_f(q->unk_0c, p->unk_04), 0);
    }
    return 1;
}
