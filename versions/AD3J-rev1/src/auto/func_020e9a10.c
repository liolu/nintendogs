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

void func_020ed7a0(M2C_UNK, M2C_UNK);
void func_020ee5d8(M2C_UNK, M2C_UNK);
void func_020ef588(M2C_UNK, M2C_UNK);
void func_020f0a2c(M2C_UNK);

void func_020e9a10(void) {
    func_020ee5d8((s32) ((Obj *) &data_02154dd8)->unk_10, 0x3C);
    func_020ed7a0(0x64, 0x3C);
    func_020ef588(0x7F, 0x3C);
    func_020f0a2c(0x3C);
    ((Unk1 *) &data_02154cb8)->unk_1c = 0;
}
