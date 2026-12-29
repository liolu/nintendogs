#include "m2c.h"

#include "globals.h"

extern s32 data_0214a2e4;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;
void func_0200cb10(M2C_UNK a, M2C_UNK b);
void func_020a43a0(M2C_UNK a, s32 b, s32 c);
void func_020a1bc0(void *a, s32 b, s32 c);
void func_02007f28(void) {
    M2C_UNK *p = &data_0214a2e4;

    if (*p != 0) {
        return;
    }
    func_0200cb10(0, 0);
    func_020a43a0((M2C_UNK) p, (s32) ((Obj *) &data_0214a3e4)->unk_20, 0x14);
    func_020a1bc0(p, 8, (s32) ((Unk1 *) &data_0214a2c4)->unk_24);
}
