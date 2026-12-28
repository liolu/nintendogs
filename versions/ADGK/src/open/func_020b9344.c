#include "m2c.h"

#include "globals.h"

extern void *data_0215ca70;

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

s32 func_0203dd94(void);
void func_02098ce8(s32, s32, s32, s32, s32);
s32 func_020b9fe8(void);
s32 func_ov004_0215f700(void);
void func_ov004_0215f5e8(void);
s32 func_020d9b5c(s32);
void func_020d9b98(s32);
void func_020b097c(s32);
void func_020a00f4(s32, s32);
void func_020ae984(s32, s32);
void func_020ae8b8(s32, s32);
void func_02117578(void);
void func_0203da1c(void);
void func_020951d0(s32, s32);
s32 func_020bd48c(void);
void func_020d0a60(s32, s32);

void func_020b9344(s32 arg0) {
    s32 idx;
    s32 r4;
    u16 b;
    u16 a;

    idx = ((Obj *) arg0)->unk_7a;
    if (idx < 0) {
        goto zero;
    }
    if (((Unk1 *) data_0215ca78)->unk_20 > idx) {
        goto load;
    }
zero:
    r4 = 0;
    goto index_done;
load:
    r4 = M2C_FIELD(data_0215ca78 + idx * 4, s32 *, 4);
index_done:

    switch (((Obj *) arg0)->unk_102) {
        case 0:
            if (func_0203dd94() == 0) {
                return;
            }
            ((Obj *) arg0)->unk_102 = 1;
            if (*data_0215ca3c != 0xB) {
                func_02098ce8(2, 0xCE5, 0, (s32) func_020b9fe8, 0);
            } else {
                func_02098ce8(2, 0xCFA, 0, (s32) func_020b9fe8, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_0215c66c)->unk_a4 == 0) {
                return;
            }
            switch (*data_0215ca3c) {
                case 0x9: {
                    u8 *q                   = (u8 *) func_ov004_0215f700();
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                }
                    func_ov004_0215f5e8();
                    break;
                case 0xB:
                    a                       = *(volatile u16 *) ((u8 *) data_0215ca70 + 0x260C);
                    b                       = ((Unk3 *) data_0215ca70)->unk_260e;
                    ((Obj *) arg0)->unk_104 = a;
                    ((Obj *) arg0)->unk_106 = b;
                    break;
                default: {
                    u8 *q                   = (u8 *) func_020d9b5c(r4);
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                } break;
            }
            ((Obj *) arg0)->unk_102 = 2;
            func_02098ce8(2, 0xCE7, 0, (s32) func_020b9fe8, 0);
            func_020d9b98(r4);
            func_020b097c(arg0);
            func_020a00f4(0x1D, 0x7F);
            return;
        case 2:
            if (((Unk2 *) data_0215c66c)->unk_a4 != 0) {
                ((Obj *) arg0)->unk_102 = 3;
            }
            return;
        case 3:
            if (*data_0215ca3c != 9) {
                func_020ae984(arg0, 2);
                func_02117578();
            } else {
                func_020ae984(arg0, 0x2A);
            }
            func_020ae8b8(arg0, 0);
            func_0203da1c();
            if (*data_0215ca3c != 0xB) {
                func_020951d0(arg0 + 0x104, 1);
            }
            M2C_FIELD(arg0, s16 *, 0x104) = -1;
            M2C_FIELD(arg0, s16 *, 0x106) = -1;
            if (*data_0215ca3c != 9) {
                func_020d0a60((s32) (func_020bd48c() + 0x88), 1);
            }
            return;
    }
}
