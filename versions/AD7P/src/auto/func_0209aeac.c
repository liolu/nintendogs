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

void func_0209eda4(M2C_UNK, M2C_UNK);
void func_0209fbdc(M2C_UNK, M2C_UNK);
void func_020a0b8c(M2C_UNK, M2C_UNK);
void func_020a20b4(M2C_UNK);

void func_0209aeac(void) {
    func_0209fbdc((s32) ((Obj *) &data_02159880)->unk_10, 0x3C);
    func_0209eda4(0x64, 0x3C);
    func_020a0b8c(0x7F, 0x3C);
    func_020a20b4(0x3C);
    ((Unk1 *) &data_02159758)->unk_1c = 0;
}
