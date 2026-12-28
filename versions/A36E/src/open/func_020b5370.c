#include "m2c.h"

#include "globals.h"

extern void *data_021538f4;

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

s32 func_02042890(void);
void func_02094fe0(s32, s32, s32, s32, s32);
s32 func_020b602c(void);
s32 func_ov004_021587e0(void);
void func_ov004_021586c8(void);
s32 func_0211f668(s32);
void func_0211f6a4(s32);
void func_020aca28(s32);
void func_0209c27c(s32, s32);
void func_020aaa40(s32, s32);
void func_020aa974(s32, s32);
void func_020f165c(void);
void func_02042518(void);
void func_020917f0(s32, s32);
s32 func_02103634(void);
void func_02116544(s32, s32);

void func_020b5370(s32 arg0) {
    s32 idx;
    s32 r4;
    u16 b;
    u16 a;

    idx = ((Obj *) arg0)->unk_7a;
    if (idx < 0) {
        goto zero;
    }
    if (((Unk1 *) data_02154ae8)->unk_20 > idx) {
        goto load;
    }
zero:
    r4 = 0;
    goto index_done;
load:
    r4 = M2C_FIELD(data_02154ae8 + idx * 4, s32 *, 4);
index_done:

    switch (((Obj *) arg0)->unk_102) {
        case 0:
            if (func_02042890() == 0) {
                return;
            }
            ((Obj *) arg0)->unk_102 = 1;
            if (*data_021538c0 != 0xB) {
                func_02094fe0(2, 0xCE5, 0, (s32) func_020b602c, 0);
            } else {
                func_02094fe0(2, 0xCFA, 0, (s32) func_020b602c, 0);
            }
            return;
        case 1:
            if (((Unk2 *) data_021534f4)->unk_a4 == 0) {
                return;
            }
            switch (*data_021538c0) {
                case 0x9: {
                    u8 *q                   = (u8 *) func_ov004_021587e0();
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                }
                    func_ov004_021586c8();
                    break;
                case 0xB:
                    a                       = *(volatile u16 *) ((u8 *) data_021538f4 + 0x260C);
                    b                       = ((Unk3 *) data_021538f4)->unk_260e;
                    ((Obj *) arg0)->unk_104 = a;
                    ((Obj *) arg0)->unk_106 = b;
                    break;
                default: {
                    u8 *q                   = (u8 *) func_0211f668(r4);
                    u8 hi                   = q[1];
                    u8 lo                   = q[0];
                    ((Obj *) arg0)->unk_104 = lo;
                    ((Obj *) arg0)->unk_106 = hi;
                } break;
            }
            ((Obj *) arg0)->unk_102 = 2;
            func_02094fe0(2, 0xCE7, 0, (s32) func_020b602c, 0);
            func_0211f6a4(r4);
            func_020aca28(arg0);
            func_0209c27c(0x1D, 0x7F);
            return;
        case 2:
            if (((Unk2 *) data_021534f4)->unk_a4 != 0) {
                ((Obj *) arg0)->unk_102 = 3;
            }
            return;
        case 3:
            if (*data_021538c0 != 9) {
                func_020aaa40(arg0, 2);
                func_020f165c();
            } else {
                func_020aaa40(arg0, 0x2A);
            }
            func_020aa974(arg0, 0);
            func_02042518();
            if (*data_021538c0 != 0xB) {
                func_020917f0(arg0 + 0x104, 1);
            }
            M2C_FIELD(arg0, s16 *, 0x104) = -1;
            M2C_FIELD(arg0, s16 *, 0x106) = -1;
            if (*data_021538c0 != 9) {
                func_02116544((s32) (func_02103634() + 0x88), 1);
            }
            return;
    }
}
