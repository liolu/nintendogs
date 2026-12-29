#include "m2c.h"

#include "globals.h"

extern void *data_021554e4;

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

s32 func_0204bfd4(void);
void func_021071f8(s32, s32, s32, s32, s32);
s32 func_020db758(void);
s32 func_ov003_02157260(void);
void func_ov003_02157148(void);
s32 func_020879a0(s32);
void func_020879dc(s32);
void func_020d2354(s32);
void func_0200c1f4(s32, s32);
void func_020d0434(s32, s32);
void func_020d0368(s32, s32);
void func_020f5924(void);
void func_0204bc5c(void);
void func_0210381c(s32, s32);
s32 func_0206baec(void);
void func_0207e5a8(s32, s32);

void func_020daad4(s32 arg0) {
    s32 idx;
    s32 r4;
    u16 b;
    u16 a;

    idx = ((Obj *) arg0)->unk_7a;
    if (idx < 0) {
        goto zero;
    }
    if (((Unk1 *) data_0214b68c)->unk_20 > idx) {
        goto load;
    }
zero:
    r4 = 0;
    goto index_done;
load:
    r4 = M2C_FIELD(data_0214b68c + idx * 4, s32 *, 4);
index_done:

    switch (((Obj *) arg0)->unk_102) {
        case 0:
            if (func_0204bfd4() == 0) {
                return;
            }
            ((Obj *) arg0)->unk_102 = 1;
            if (*data_021554b0 != 0xB) {
                func_021071f8(2, 0xCE5, 0, (s32) func_020db758, 0);
            } else {
                func_021071f8(2, 0xCFA, 0, (s32) func_020db758, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_02156a18)->unk_a4 == 0) {
                return;
            }
            switch (*data_021554b0) {
                case 0x9: {
                    u8 *q                   = (u8 *) func_ov003_02157260();
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                }
                    func_ov003_02157148();
                    break;
                case 0xB:
                    a                       = *(volatile u16 *) ((u8 *) data_021554e4 + 0x260C);
                    b                       = ((Unk3 *) data_021554e4)->unk_260e;
                    ((Obj *) arg0)->unk_104 = a;
                    ((Obj *) arg0)->unk_106 = b;
                    break;
                default: {
                    u8 *q                   = (u8 *) func_020879a0(r4);
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                } break;
            }
            ((Obj *) arg0)->unk_102 = 2;
            func_021071f8(2, 0xCE7, 0, (s32) func_020db758, 0);
            func_020879dc(r4);
            func_020d2354(arg0);
            func_0200c1f4(0x1D, 0x7F);
            return;
        case 2:
            if (((Unk2 *) data_02156a18)->unk_a4 != 0) {
                ((Obj *) arg0)->unk_102 = 3;
            }
            return;
        case 3:
            if (*data_021554b0 != 9) {
                func_020d0434(arg0, 2);
                func_020f5924();
            } else {
                func_020d0434(arg0, 0x2A);
            }
            func_020d0368(arg0, 0);
            func_0204bc5c();
            if (*data_021554b0 != 0xB) {
                func_0210381c(arg0 + 0x104, 1);
            }
            M2C_FIELD(arg0, s16 *, 0x104) = -1;
            M2C_FIELD(arg0, s16 *, 0x106) = -1;
            if (*data_021554b0 != 9) {
                func_0207e5a8((s32) (func_0206baec() + 0x88), 1);
            }
            return;
    }
}
