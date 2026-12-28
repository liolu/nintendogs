/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c18];
    s16 unk_1c18;
    s16 unk_1c1a;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_02086ef8(M2C_UNK);
void func_0211411c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211416c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02122350(Unk1 *arg0) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215ec98)->unk_bc;
    switch (temp_r0) {                              /* irregular */
        case 23:
            func_02086ef8(0xA);
            func_0211416c(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
        case 25:
            func_0211411c(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
    }
}
