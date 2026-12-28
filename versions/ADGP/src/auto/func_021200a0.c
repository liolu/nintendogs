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

void func_02003dc4(M2C_UNK);
void func_02111a64(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02111ab4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_021200a0(Unk1 *arg0) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_0215bca8)->unk_bc;
    switch (temp_r0) {                              /* irregular */
        case 23:
            func_02003dc4(0xA);
            func_02111ab4(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
        case 25:
            func_02111a64(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
    }
}
