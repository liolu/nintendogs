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

void func_0209bda0(M2C_UNK, M2C_UNK);
void func_0209cbd8(M2C_UNK, M2C_UNK);
void func_0209db88(M2C_UNK, M2C_UNK);
void func_0209f094(M2C_UNK);

void func_02098068(void) {
    func_0209cbd8((s32) ((Obj *) &data_0215362c)->unk_10, 0x3C);
    func_0209bda0(0x64, 0x3C);
    func_0209db88(0x7F, 0x3C);
    func_0209f094(0x3C);
    ((Unk1 *) &data_02153508)->unk_1c = 0;
}
