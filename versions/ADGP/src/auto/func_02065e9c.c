/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x14];
    s32 unk_18;
    s32 unk_1c;
    u32 unk_20;
} Obj;

void func_02066038(M2C_UNK);
s32 func_02066770(void *, s32 *, s32);
void func_02080760(void);

M2C_UNK func_0206d1a8(s32, s32, u32);               /* extern */
M2C_UNK func_0208073c(s32, u32);                    /* extern */

void func_02065e9c(Obj *arg0) {
    u32 temp_r8;
    u32 var_r9;

    temp_r8 = (s32) arg0 + 0xE0;
loop_1:
    var_r9 = arg0->unk_20;
    if (var_r9 > 0x100U) {
        var_r9 = 0x100;
    }
    func_0206d1a8(arg0->unk_18, temp_r8, var_r9);
    func_0208073c(temp_r8, var_r9);
    func_02080760();
    M2C_FIELD(arg0->unk_00, s32 *, 0xC)  = temp_r8;
    M2C_FIELD(arg0->unk_00, s32 *, 0x10) = (s32) arg0->unk_1c;
    M2C_FIELD(arg0->unk_00, u32 *, 0x14) = var_r9;
    if ((func_02066770((void *) (s32) arg0, (s32 *) 7, 0xA) != 0) && (func_02066770((void *) (s32) arg0, (s32 *) 9, 1) != 0)) {
        arg0->unk_18 = (s32) (arg0->unk_18 + var_r9);
        arg0->unk_1c = (s32) (arg0->unk_1c + var_r9);
        arg0->unk_20 = (u32) (arg0->unk_20 - var_r9);
        if (arg0->unk_20 != 0) {
            goto loop_1;
        }
    }
    func_02066038((s32) arg0);
}
