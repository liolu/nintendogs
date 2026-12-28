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
extern s8 *data_0215be48;
extern s32 *data_0215bf9c;
extern s8 *data_02159444;
extern void func_02117ac8(void *arg0, s32 arg1);
extern void func_020fbf30(void *arg0, s32 arg1);
extern void func_0211902c(s32 arg0, s32 arg1);
extern void func_020fc594(s32 arg0, s32 arg1, s32 arg2);
void func_02118c48(Unk2 *arg0) {
    s32 v;

    if (((Obj *) data_0215be48)->unk_a8 == 7) {
        func_02117ac8((void *) ((s32) arg0 + 0xC4), 1);
        func_02117ac8((void *) ((s32) arg0 + 0xE4), 1);
        v = ((Unk1 *) data_0215bf9c)->unk_08;
        switch (v) {
            case 1:
            case 2:
                func_02117ac8((void *) ((s32) arg0 + 0x104), 0);
                break;
            default:
                func_02117ac8((void *) ((s32) arg0 + 0x124), 0);
                break;
        }
        arg0->unk_b8 = (s16) - ((Unk3 *) data_02159444)->unk_64;
        arg0->unk_bc = ((Unk3 *) data_02159444)->unk_68 * 100 / 60;
        func_020fbf30((void *) ((s32) arg0 + 0x18), arg0->unk_b8);
        func_020fbf30((void *) ((s32) arg0 + 0x40), arg0->unk_bc);
    }
    func_0211902c(0, (s32) arg0);
    if (arg0->unk_10 <= 0) {
        return;
    }
    arg0->unk_10 = arg0->unk_10 - 1;
    if (arg0->unk_10 != 0) {
        return;
    }
    func_020fc594(0, 4, 0);
}
