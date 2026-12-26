/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c18];
    s16 unk_1c18;
    s16 unk_1c1a;
} Unk1;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_02003db4(M2C_UNK);
void func_020eae18(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020eae68(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_02159e70;

void func_0209eec0(Unk1 *arg0) {
    s32 temp_r0;

    temp_r0 = ((Obj *) data_02159e70)->unk_bc;
    switch (temp_r0) {                              /* irregular */
        case 23:
            func_02003db4(0xA);
            func_020eae68(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
        case 25:
            func_020eae18(0x14, (s32) arg0->unk_1c18, (s32) arg0->unk_1c1a);
            return;
    }
}
