/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_0207fcb8(M2C_UNK);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);

s32 func_0208aacc(s32 arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r6;

    temp_r5 = func_0208120c();
    if (M2C_FIELD(arg0, s32 *, 0x10) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (var_r6 != 0) {
        if (M2C_FIELD(arg0, volatile s32 *, 0x10) & 0x10) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            ((Obj *) arg0)->unk_10 = (s32) (((Obj *) arg0)->unk_10 | 0x40);
            do {
                func_0207fcb8(arg0 + 0xE);
                if (M2C_FIELD(arg0, s32 *, 0x10) & 0x40) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
            } while (var_r0_3 != 0);
        } else {
            ((Obj *) arg0)->unk_10 = (s32) (((Obj *) arg0)->unk_10 | 8);
        }
    }
    func_02081220(temp_r5);
    return var_r6;
}
