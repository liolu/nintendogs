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

void func_020ed7a8(M2C_UNK, M2C_UNK);
void func_020ee5e0(M2C_UNK, M2C_UNK);
void func_020ef590(M2C_UNK, M2C_UNK);
void func_020f0a34(M2C_UNK);

void func_020e9a18(void) {
    func_020ee5e0((s32) ((Obj *) &data_02154dd8)->unk_10, 0x3C);
    func_020ed7a8(0x64, 0x3C);
    func_020ef590(0x7F, 0x3C);
    func_020f0a34(0x3C);
    ((Unk1 *) &data_02154cb8)->unk_1c = 0;
}
