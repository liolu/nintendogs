/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

M2C_UNK func_02003a00(void);

void func_02122ee8(Obj *arg0) {
    u16 temp_r0;

    temp_r0 = arg0->unk_04;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            if (func_02003a00() != 0) {
                arg0->unk_04 = 0x1000U;
                arg0->unk_06 = 0;
            }
            return;
        case 0x1000:
            if (arg0->unk_1c != 0) {
                arg0->unk_04    = 1U;
                arg0->unk_0c  = 1;
                arg0->unk_18 = 1;
                return;
            }
            if (arg0->unk_20 != 0) {
                arg0->unk_04    = 1U;
                arg0->unk_0c  = 1;
                arg0->unk_18 = 9;
            }
            return;
    }
}
