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
M2C_UNK func_02095524(M2C_UNK);
void func_02095610(M2C_UNK);
void func_02095784(M2C_UNK);
void func_020a1a08(M2C_UNK);
extern void func_02095610(s32 arg0);
extern void func_020a1a08(s32 arg0);
extern s32 func_02095524(s32 arg0);
extern void func_02095784(s32 arg0);
void func_020a1820(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_02153740)->unk_b8 != 0x26) {
                return;
            }
            func_02095610((s32) arg0);
            return;
        case 1:
            func_020a1a08((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
