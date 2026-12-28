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

void func_0209eb10(M2C_UNK, M2C_UNK);
void func_0209f948(M2C_UNK, M2C_UNK);
void func_020a08f8(M2C_UNK, M2C_UNK);
void func_020a1e20(M2C_UNK);

void func_0209ac18(void) {
    func_0209f948((s32) ((Obj *) &data_02158ffc)->unk_10, 0x3C);
    func_0209eb10(0x64, 0x3C);
    func_020a08f8(0x7F, 0x3C);
    func_020a1e20(0x3C);
    ((Unk1 *) &data_02158ed8)->unk_1c = 0;
}
