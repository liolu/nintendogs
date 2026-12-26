/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0xc];
    s16 unk_1c;
} Obj;

M2C_UNK func_02003a00(void);

extern u16 data_0214d5fc;
extern M2C_UNK data_0214d624;

void func_02124c44(Obj *arg0) {
    s32 var_r0;
    u16 temp_r0;

    temp_r0 = arg0->unk_04;
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            if (func_02003a00() == 0) {
                return;
            }
            arg0->unk_04    = 0x1200U;
            arg0->unk_06    = 0;
            arg0->unk_1c = 0;
            return;
        case 0x1200:
            var_r0                       = 0;
            arg0->unk_1c = (s16) (arg0->unk_1c + 1);
            if (((Unk1 *) &data_0214d624)->unk_02 & 2) {
                var_r0 = 1;
            } else if ((u16) (data_0214d5fc & 0xC03) != 0) {
                var_r0 = 1;
            } else if ((s32) arg0->unk_1c >= 0x2A30) {
                var_r0 = 1;
            }
            if (var_r0 != 0) {
                arg0->unk_04   = 1U;
                arg0->unk_0c = 1;
            }
            return;
    }
}
