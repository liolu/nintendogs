/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x78];
    u16 unk_78;
    s16 unk_7a;
    s16 unk_7c;
} Obj;

M2C_UNK func_02106400(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02106560(void);
M2C_UNK func_021070e0(M2C_UNK);
M2C_UNK func_021070f8(M2C_UNK);

void func_02092aa8(Obj *arg0) {
    s16 temp_r8;
    s32 var_r7;
    u32 temp_r0;

    temp_r8 = arg0->unk_7c;
    if (arg0->unk_78 == 0) {
        return;
    }
    if (func_02106560() == 0) {
        return;
    }
    temp_r0 = (u32) func_021070f8((s32) arg0->unk_7c);
    switch (temp_r0) {
        default:
            break;
        case 0:
            arg0->unk_7a = (s16) func_02106400(0, (s32) temp_r8, 2);
            break;
        case 1:
            arg0->unk_7a = (s16) func_02106400(0, (s32) temp_r8, 1);
            break;
        case 2:
            var_r7       = 0;
            arg0->unk_7a = 0;
            if (func_021070e0((s32) temp_r8) > 0) {
                do {
                    func_02106400(0, (s32) temp_r8, 2);
                    var_r7 += 1;
                } while (var_r7 < func_021070e0((s32) temp_r8));
            }
            break;
        case 3:
            arg0->unk_7a = (s16) func_02106400(0, (s32) temp_r8, 1);
            break;
    }
    arg0->unk_78 = 0U;
}
