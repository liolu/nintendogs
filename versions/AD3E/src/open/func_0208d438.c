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
extern u8 data_02154350[];
extern u8 data_0215433c[];
extern u8 data_0215422c[];
void func_02070e7c(void *p, s32 a, s32 b);
void func_02070f18(s32 a, s32 b, s32 c);
s32 func_02089248(void);
void func_02073034(s32 a, s32 b);
s32 func_0208927c(s32 a);
s32 func_02089348(s32 a);
void func_020733c0(void *p, s32 a);
s32 _s32_div_f(s32 a, s32 b);
s32 func_0208d438(s32 arg0, s32 arg1) {
    Unk2 *q = (Unk2 *) (data_02154350);
    Obj *p  = (Obj *) (data_0215433c);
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
        func_02070f18(0x13, 0x40, 0);
        p->unk_10 = 0;
    common:
        h = ((Unk1 *) data_0215422c)->unk_04;
        if (((Unk1 *) data_0215422c)->unk_18 != 0x18) {
            func_02089248();
        }
        func_02073034(arg0, h);
    } else {
        h = ((Unk1 *) data_0215422c)->unk_00;
        func_0208927c(3);
        func_02073034(arg0, h);
        func_02089348(4);
    }
    func_020733c0((u8 *) p, arg0);
    func_02070e7c((u8 *) p, arg1, 0);
    p->unk_0c = 1;
    if (q->unk_00 != 0) {
        func_02070e7c((u8 *) q, _s32_div_f(q->unk_0c, p->unk_04), 0);
    }
    return 1;
}
