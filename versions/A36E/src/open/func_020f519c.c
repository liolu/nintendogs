#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s16 unk_64;
    u8 unk_66[0x2];
    s16 unk_68;
} Unk3;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u8 unk_14[0xa4];
    s32 unk_b8;
    s32 unk_bc;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;
extern s8 *data_02154940;
extern s32 *data_02154a94;
extern s8 *data_021538d8;
extern void func_020f4020(void *arg0, s32 arg1);
extern void func_020d9600(void *arg0, s32 arg1);
extern void func_020f5580(s32 arg0, s32 arg1);
extern void func_020d9acc(s32 arg0, s32 arg1, s32 arg2);
void func_020f519c(Unk2 *arg0) {
    s32 v;

    if (((Obj *) data_02154940)->unk_a8 == 7) {
        func_020f4020((void *) ((s32) arg0 + 0xC4), 1);
        func_020f4020((void *) ((s32) arg0 + 0xE4), 1);
        v = ((Unk1 *) data_02154a94)->unk_08;
        switch (v) {
            case 1:
            case 2:
                func_020f4020((void *) ((s32) arg0 + 0x104), 0);
                break;
            default:
                func_020f4020((void *) ((s32) arg0 + 0x124), 0);
                break;
        }
        arg0->unk_b8 = (s16) - ((Unk3 *) data_021538d8)->unk_64;
        arg0->unk_bc = ((Unk3 *) data_021538d8)->unk_68 * 100 / 60;
        func_020d9600((void *) ((s32) arg0 + 0x18), arg0->unk_b8);
        func_020d9600((void *) ((s32) arg0 + 0x40), arg0->unk_bc);
    }
    func_020f5580(0, (s32) arg0);
    if (arg0->unk_10 <= 0) {
        return;
    }
    arg0->unk_10 = arg0->unk_10 - 1;
    if (arg0->unk_10 != 0) {
        return;
    }
    func_020d9acc(0, 4, 0);
}
