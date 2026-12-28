#include "m2c.h"

#include "globals.h"

extern void *data_0215b8b0;

typedef struct {
    u8 unk_00[0x260e];
    u16 unk_260e;
} Unk3;

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x86];
    s16 unk_102;
    u16 unk_104;
    u16 unk_106;
} Obj;

s32 func_02042d34(void);
void func_020be988(s32, s32, s32, s32, s32);
s32 func_020d6020(void);
s32 func_ov004_0215c660(void);
void func_ov004_0215c548(void);
s32 func_020ad9f8(s32);
void func_020ada34(s32);
void func_020cc9b4(s32);
void func_02115e9c(s32, s32);
void func_020ca9bc(s32, s32);
void func_020ca8f0(s32, s32);
void func_020f1edc(void);
void func_020429bc(void);
void func_020badd4(s32, s32);
s32 func_02091328(void);
void func_020a48fc(s32, s32);

void func_020d537c(s32 arg0) {
    s32 idx;
    s32 r4;
    u16 b;
    u16 a;

    idx = ((Obj *) arg0)->unk_7a;
    if (idx < 0) {
        goto zero;
    }
    if (((Unk1 *) data_021577c0)->unk_20 > idx) {
        goto load;
    }
zero:
    r4 = 0;
    goto index_done;
load:
    r4 = M2C_FIELD(data_021577c0 + idx * 4, s32 *, 4);
index_done:

    switch (((Obj *) arg0)->unk_102) {
        case 0:
            if (func_02042d34() == 0) {
                return;
            }
            ((Obj *) arg0)->unk_102 = 1;
            if (*data_0215b87c != 0xB) {
                func_020be988(2, 0xCE5, 0, (s32) func_020d6020, 0);
            } else {
                func_020be988(2, 0xCFA, 0, (s32) func_020d6020, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_0215b864)->unk_a4 == 0) {
                return;
            }
            switch (*data_0215b87c) {
                case 0x9: {
                    u8 *q                   = (u8 *) func_ov004_0215c660();
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                }
                    func_ov004_0215c548();
                    break;
                case 0xB:
                    a                       = *(volatile u16 *) ((u8 *) data_0215b8b0 + 0x260C);
                    b                       = ((Unk3 *) data_0215b8b0)->unk_260e;
                    ((Obj *) arg0)->unk_104 = a;
                    ((Obj *) arg0)->unk_106 = b;
                    break;
                default: {
                    u8 *q                   = (u8 *) func_020ad9f8(r4);
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                } break;
            }
            ((Obj *) arg0)->unk_102 = 2;
            func_020be988(2, 0xCE7, 0, (s32) func_020d6020, 0);
            func_020ada34(r4);
            func_020cc9b4(arg0);
            func_02115e9c(0x1D, 0x7F);
            return;
        case 2:
            if (((Unk2 *) data_0215b864)->unk_a4 != 0) {
                ((Obj *) arg0)->unk_102 = 3;
            }
            return;
        case 3:
            if (*data_0215b87c != 9) {
                func_020ca9bc(arg0, 2);
                func_020f1edc();
            } else {
                func_020ca9bc(arg0, 0x2A);
            }
            func_020ca8f0(arg0, 0);
            func_020429bc();
            if (*data_0215b87c != 0xB) {
                func_020badd4(arg0 + 0x104, 1);
            }
            M2C_FIELD(arg0, s16 *, 0x104) = -1;
            M2C_FIELD(arg0, s16 *, 0x106) = -1;
            if (*data_0215b87c != 9) {
                func_020a48fc((s32) (func_02091328() + 0x88), 1);
            }
            return;
    }
}
