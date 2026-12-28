#include "m2c.h"

typedef struct {
    u16 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Obj;
void func_020bf2a0(s32);
void func_020d0a84(s32);
void func_020d0a90(s32, s32, s32, s32);
void func_020d323c(s32, s32, s32);
void func_020d34c4(s32, s32, s32, s32);
s32 func_020bdfd0(s32);
extern M2C_UNK data_0215ae48;
extern void *data_0215ca54;
void func_020d2f70(Unk1 *arg0) {
    switch (func_020bdfd0((s32) ((Obj *) data_0215ca54)->unk_7c)) {
        case 4:
            func_020d34c4((s32) arg0, 0xC8, 3, 2);
            break;
        case 5:
            func_020d34c4((s32) arg0, 0xC8, 3, 3);
            break;
        case 6:
            func_020d323c((s32) arg0, 0x5A, 0);
            break;
        case 0:
        case 1:
            func_020d0a90((s32) arg0, 3, -1, 0);
            break;
        case 11:
            func_020bf2a0(1);
            if (arg0->unk_34 == 2) {
                func_020d0a90((s32) arg0, 0x15, -1, 0);
            }
            if ((u16) (((Unk2 *) &data_0215ae48)->unk_00 & 0x200) == 0) {
                return;
            }
            if (arg0->unk_34 == 0x15) {
                func_020d0a90((s32) arg0, 0x1C, -1, 0);
                func_020d0a84((s32) arg0);
                return;
            }
            if (arg0->unk_34 == 0x1C) {
                func_020d0a90((s32) arg0, 0x15, -1, 0);
                func_020d0a84((s32) arg0);
            }
            break;
        case 12:
            func_020bf2a0(1);
            if (arg0->unk_34 == 2) {
                func_020d0a90((s32) arg0, 3, -1, 0);
            }
            if ((u16) (((Unk2 *) &data_0215ae48)->unk_00 & 0x200) == 0) {
                return;
            }
            if (arg0->unk_34 == 3) {
                func_020d0a90((s32) arg0, 0x1B, -1, 0);
                func_020d0a84((s32) arg0);
                return;
            }
            if (arg0->unk_34 == 0x1B) {
                func_020d0a90((s32) arg0, 3, -1, 0);
                func_020d0a84((s32) arg0);
            }
            break;
        case 13:
            func_020d34c4((s32) arg0, 0x5A, 0, 3);
            break;
        default:
            func_020d34c4((s32) arg0, 0x5A, 0, 3);
            break;
    }
}
