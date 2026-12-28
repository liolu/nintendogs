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
M2C_UNK func_020deb98(M2C_UNK);
void func_020dec84(M2C_UNK);
void func_020dedf8(M2C_UNK);
void func_020eb0d8(M2C_UNK);
extern void func_020dec84(s32 arg0);
extern void func_020eb0d8(s32 arg0);
extern s32 func_020deb98(s32 arg0);
extern void func_020dedf8(s32 arg0);
void func_020eaef0(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_02159eb4)->unk_b8 != 0x26) {
                return;
            }
            func_020dec84((s32) arg0);
            return;
        case 1:
            func_020eb0d8((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
