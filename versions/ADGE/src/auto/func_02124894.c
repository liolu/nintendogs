/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x100];
    s16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
} Obj;

M2C_UNK func_02003a00(void);

extern void *data_0215a064;

void func_02124894(Obj *arg0) {
    u16 temp_r0;

    temp_r0 = arg0->unk_04;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            if (func_02003a00() != 0) {
                arg0->unk_04 = 0x1100U;
                arg0->unk_06 = 0;
            }
            return;
        case 0x1100:
            if (((Unk1 *) data_0215a064)->unk_100 == 2) {
                arg0->unk_04   = 1U;
                arg0->unk_0c = 1;
            }
            return;
    }
}
