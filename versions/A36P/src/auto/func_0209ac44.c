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

void func_0209ea10(M2C_UNK, M2C_UNK);
void func_0209f848(M2C_UNK, M2C_UNK);
void func_020a07f8(M2C_UNK, M2C_UNK);
void func_020a1d20(M2C_UNK);

void func_0209ac44(void) {
    func_0209f848((s32) ((Obj *) &data_02159198)->unk_10, 0x3C);
    func_0209ea10(0x64, 0x3C);
    func_020a07f8(0x7F, 0x3C);
    func_020a1d20(0x3C);
    ((Unk1 *) &data_02159074)->unk_1c = 0;
}
