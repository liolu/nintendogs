#include "m2c.h"

#include "globals.h"

extern void *data_0215373c;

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

s32 func_0204265c(void);
void func_020cd3d0(s32, s32, s32, s32, s32);
s32 func_020a0b90(void);
s32 func_ov003_02158420(void);
void func_ov003_02158308(void);
s32 func_02121f40(s32);
void func_02121f7c(s32);
void func_02097610(s32);
void func_020edc7c(s32, s32);
void func_0209565c(s32, s32);
void func_02095590(s32, s32);
void func_020bb394(void);
void func_020422e4(void);
void func_020c99e4(s32, s32);
s32 func_02106344(void);
void func_02118e24(s32, s32);

void func_0209feec(s32 arg0) {
    s32 idx;
    s32 r4;
    u16 b;
    u16 a;

    idx = ((Obj *) arg0)->unk_7a;
    if (idx < 0) {
        goto zero;
    }
    if (((Unk1 *) data_02156080)->unk_20 > idx) {
        goto load;
    }
zero:
    r4 = 0;
    goto index_done;
load:
    r4 = M2C_FIELD(data_02156080 + idx * 4, s32 *, 4);
index_done:

    switch (((Obj *) arg0)->unk_102) {
        case 0:
            if (func_0204265c() == 0) {
                return;
            }
            ((Obj *) arg0)->unk_102 = 1;
            if (*data_02153708 != 0xB) {
                func_020cd3d0(2, 0xCE5, 0, (s32) func_020a0b90, 0);
            } else {
                func_020cd3d0(2, 0xCFA, 0, (s32) func_020a0b90, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            switch (*data_02153708) {
                case 0x9: {
                    u8 *q                   = (u8 *) func_ov003_02158420();
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                }
                    func_ov003_02158308();
                    break;
                case 0xB:
                    a                       = *(volatile u16 *) ((u8 *) data_0215373c + 0x260C);
                    b                       = ((Unk3 *) data_0215373c)->unk_260e;
                    ((Obj *) arg0)->unk_104 = a;
                    ((Obj *) arg0)->unk_106 = b;
                    break;
                default: {
                    u8 *q                   = (u8 *) func_02121f40(r4);
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                } break;
            }
            ((Obj *) arg0)->unk_102 = 2;
            func_020cd3d0(2, 0xCE7, 0, (s32) func_020a0b90, 0);
            func_02121f7c(r4);
            func_02097610(arg0);
            func_020edc7c(0x1D, 0x7F);
            return;
        case 2:
            if (((Unk2 *) data_02154c70)->unk_a4 != 0) {
                ((Obj *) arg0)->unk_102 = 3;
            }
            return;
        case 3:
            if (*data_02153708 != 9) {
                func_0209565c(arg0, 2);
                func_020bb394();
            } else {
                func_0209565c(arg0, 0x2A);
            }
            func_02095590(arg0, 0);
            func_020422e4();
            if (*data_02153708 != 0xB) {
                func_020c99e4(arg0 + 0x104, 1);
            }
            M2C_FIELD(arg0, s16 *, 0x104) = -1;
            M2C_FIELD(arg0, s16 *, 0x106) = -1;
            if (*data_02153708 != 9) {
                func_02118e24((s32) (func_02106344() + 0x88), 1);
            }
            return;
    }
}
