#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02[0xc];
    s16 unk_0e;
    u8 unk_10[0xc];
    s16 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xc8];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0xa0];
    void *unk_18c;
} Obj;

extern s8 *data_02153708;
extern s8 *data_02153734;
void func_021077e0();
s32 func_ov003_021582d8();
void func_0210fd98();
void func_0210fd28();
s32 func_01ffda04();
s32 func_020426e4();
void func_02027140();
void func_02069504();

void func_021221cc(Obj *arg0) {
    s32 a[3];
    s32 b[3];
    s32 c[3];
    s32 mtx[12];
    s32 angle;

    func_021077e0(arg0);
    M2C_FIELD(arg0->unk_18c, u16 *, 0x20) = M2C_FIELD(arg0->unk_18c, u16 *, 0x20) | 1;
    switch (((Unk1 *) data_02153708)->unk_00) {
        case 9:
            if (func_ov003_021582d8() != 0) {
                func_0210fd98(arg0);
                return;
            }
            func_0210fd28(arg0, ((Unk2 *) data_02153734)->unk_02);
            angle = func_01ffda04(((Unk2 *) data_02153734)->unk_02);
            break;
        case 7:
            func_0210fd28(arg0, ((Unk1 *) data_02153708)->unk_0e);
            angle = func_01ffda04(((Unk1 *) data_02153708)->unk_0e);
            break;
        case 0xB:
            func_0210fd28(arg0, ((Unk1 *) data_02153708)->unk_1c);
            angle = func_01ffda04(((Unk1 *) data_02153708)->unk_1c);
            break;
        default:
            func_0210fd28(arg0, func_020426e4());
            angle = func_01ffda04(func_020426e4());
            break;
    }
    func_02027140(angle, mtx, 0xC);
    a[0] = mtx[6];
    a[1] = mtx[7];
    a[2] = mtx[8];
    b[0] = mtx[0];
    b[1] = mtx[1];
    b[2] = mtx[2];
    a[0] = -a[0];
    a[1] = -a[1];
    a[2] = -a[2];
    func_02069504(a, b, c);
    arg0->unk_c8 = a[0];
    arg0->unk_cc = a[1];
    arg0->unk_d0 = a[2];
    arg0->unk_d4 = b[0];
    arg0->unk_d8 = b[1];
    arg0->unk_dc = b[2];
    arg0->unk_e0 = c[0];
    arg0->unk_e4 = c[1];
    arg0->unk_e8 = c[2];
}
