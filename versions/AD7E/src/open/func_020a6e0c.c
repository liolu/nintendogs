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
void func_0209313c(s32);
void func_020a4920(s32);
void func_020a492c(s32, s32, s32, s32);
void func_020a70d8(s32, s32, s32);
void func_020a7360(s32, s32, s32, s32);
s32 func_02091e6c(s32);
extern M2C_UNK data_0214f700;
extern void *data_0215b894;
void func_020a6e0c(Unk1 *arg0) {
    switch (func_02091e6c((s32) ((Obj *) data_0215b894)->unk_7c)) {
        case 4:
            func_020a7360((s32) arg0, 0xC8, 3, 2);
            break;
        case 5:
            func_020a7360((s32) arg0, 0xC8, 3, 3);
            break;
        case 6:
            func_020a70d8((s32) arg0, 0x5A, 0);
            break;
        case 0:
        case 1:
            func_020a492c((s32) arg0, 3, -1, 0);
            break;
        case 11:
            func_0209313c(1);
            if (arg0->unk_34 == 2) {
                func_020a492c((s32) arg0, 0x15, -1, 0);
            }
            if ((u16) (((Unk2 *) &data_0214f700)->unk_00 & 0x200) == 0) {
                return;
            }
            if (arg0->unk_34 == 0x15) {
                func_020a492c((s32) arg0, 0x1C, -1, 0);
                func_020a4920((s32) arg0);
                return;
            }
            if (arg0->unk_34 == 0x1C) {
                func_020a492c((s32) arg0, 0x15, -1, 0);
                func_020a4920((s32) arg0);
            }
            break;
        case 12:
            func_0209313c(1);
            if (arg0->unk_34 == 2) {
                func_020a492c((s32) arg0, 3, -1, 0);
            }
            if ((u16) (((Unk2 *) &data_0214f700)->unk_00 & 0x200) == 0) {
                return;
            }
            if (arg0->unk_34 == 3) {
                func_020a492c((s32) arg0, 0x1B, -1, 0);
                func_020a4920((s32) arg0);
                return;
            }
            if (arg0->unk_34 == 0x1B) {
                func_020a492c((s32) arg0, 3, -1, 0);
                func_020a4920((s32) arg0);
            }
            break;
        case 13:
            func_020a7360((s32) arg0, 0x5A, 0, 3);
            break;
        default:
            func_020a7360((s32) arg0, 0x5A, 0, 3);
            break;
    }
}
