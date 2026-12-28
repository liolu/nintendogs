/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020dfd38(M2C_UNK);
void func_020e007c(void);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e5ca4(void) {
    s32 temp_r0;

    func_020dfd38((s32) (data_0215b8b4 + 0x502c));
    temp_r0 = ((Obj *) data_0215b8b4)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_0215b8b4 == NULL) {
        return;
    }
    func_020e007c();
    func_020ef63c(3, 0, 0);
}
