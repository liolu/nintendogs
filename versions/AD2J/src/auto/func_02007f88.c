/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

void func_0200bd18(M2C_UNK, M2C_UNK);
void func_0200cb10(M2C_UNK, M2C_UNK);
void func_0200dac0(M2C_UNK, M2C_UNK);
void func_0200ef2c(M2C_UNK);

void func_02007f88(void) {
    func_0200cb10((s32) ((Obj *) &data_0214a3e4)->unk_10, 0x3C);
    func_0200bd18(0x64, 0x3C);
    func_0200dac0(0x7F, 0x3C);
    func_0200ef2c(0x3C);
    ((Unk1 *) &data_0214a2c4)->unk_1c = 0;
}
