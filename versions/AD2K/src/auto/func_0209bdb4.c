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

void func_0209fc18(M2C_UNK, M2C_UNK);
void func_020a0a50(M2C_UNK, M2C_UNK);
void func_020a1a00(M2C_UNK, M2C_UNK);
void func_020a2f28(M2C_UNK);

void func_0209bdb4(void) {
    func_020a0a50((s32) ((Obj *) &data_0215c7a8)->unk_10, 0x3C);
    func_0209fc18(0x64, 0x3C);
    func_020a1a00(0x7F, 0x3C);
    func_020a2f28(0x3C);
    ((Unk1 *) &data_0215c680)->unk_1c = 0;
}
