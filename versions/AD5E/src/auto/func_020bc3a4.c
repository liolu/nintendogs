/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_020a5dcc(void);
void func_020bae1c(M2C_UNK);
void func_020bae2c(M2C_UNK, M2C_UNK);
void func_020bae34(M2C_UNK);
M2C_UNK func_020c7790(M2C_UNK);

void func_020bc3a4(Obj *arg0) {
    func_020bae34((s32) arg0);
    if (func_020a5dcc() == 6) {
        arg0->unk_38 = func_020c7790((s32) &data_0213ef40);
    } else if (func_020a5dcc() == 9) {
        arg0->unk_38 = func_020c7790((s32) &data_0213ef58);
    } else if (func_020a5dcc() == 0xC) {
        arg0->unk_38 = func_020c7790((s32) &data_0213ef70);
    } else if (func_020a5dcc() == 0xD) {
        arg0->unk_38 = func_020c7790((s32) &data_0213ef88);
    }
    func_020bae2c((s32) arg0, arg0->unk_38);
    func_020bae1c((s32) arg0);
}
