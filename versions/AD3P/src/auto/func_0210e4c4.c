/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1c14];
    s16 unk_1c18;
    s16 unk_1c1a;
} Obj;

void func_02003d90(M2C_UNK);
void func_02111a64(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0210e4c4(Obj *arg0) {
    s32 temp_r1;

    arg0->unk_00 = 0;
    temp_r1      = ((Unk1 *) data_0215bca8)->unk_bc;
    switch (temp_r1) {                              /* irregular */
        case 7:
            func_02111a64(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
        case 12:
            func_02111a64(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
        case 3:
            func_02003d90(0x14);
            return;
    }
}
