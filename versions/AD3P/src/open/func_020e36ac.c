#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x68];
    s32 unk_a0;
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x182];
    s32 unk_214;
} Obj;
void func_020bd8c4(void *arg0);
void func_020bd8d4(void *arg0);
void func_020bf258(void *arg0);
void func_020e3764(void *arg0);
void func_020e3840(void *arg0);
void func_020e36ac(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
            func_020bd8c4(arg0);
            break;
        case 2: {
            Unk1 *temp = (Unk1 *) ((s32 *) arg0->unk_214);

            M2C_FIELD(temp->unk_a4, s32 *, 0xc) = 0;
            M2C_FIELD(temp->unk_a4, s32 *, 0x8) = 0;
            M2C_FIELD(temp->unk_a0, s32 *, 0xc) = 0;
            M2C_FIELD(temp->unk_a0, s32 *, 0x8) = 0;
            func_020bd8d4(arg0);
            temp->unk_34 = 0;
            break;
        }
        case 3:
            func_020e3840(arg0);
            break;
        case 1:
            func_020e3764(arg0);
            break;
        case 4:
            func_020bf258(arg0);
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            M2C_FIELD(arg0->unk_214, s32 *, 0x34) = 1;
            break;
    }
}
