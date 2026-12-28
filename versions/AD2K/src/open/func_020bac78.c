#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
M2C_UNK func_020ae84c(M2C_UNK);
void func_020ae938(M2C_UNK);
void func_020aeaac(M2C_UNK);
void func_020bae60(M2C_UNK);
extern void func_020ae938(s32 arg0);
extern void func_020bae60(s32 arg0);
extern s32 func_020ae84c(s32 arg0);
extern void func_020aeaac(s32 arg0);
void func_020bac78(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_0215ec98)->unk_b8 != 0x26) {
                return;
            }
            func_020ae938((s32) arg0);
            return;
        case 1:
            func_020bae60((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ae84c((s32) arg0) == 0) {
                return;
            }
            func_020aeaac((s32) arg0);
            return;
    }
}
