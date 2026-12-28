/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_02103434(void);
void func_02117dc0(M2C_UNK);
void func_02117dd0(M2C_UNK, M2C_UNK);
void func_02117dd8(M2C_UNK);
M2C_UNK func_02089fd8(M2C_UNK);

void func_02119340(Obj *arg0) {
    func_02117dd8((s32) arg0);
    if (func_02103434() == 6) {
        arg0->unk_38 = func_02089fd8((s32) &data_0214956c);
    } else if (func_02103434() == 9) {
        arg0->unk_38 = func_02089fd8((s32) &data_02149584);
    } else if (func_02103434() == 0xC) {
        arg0->unk_38 = func_02089fd8((s32) &data_0214959c);
    } else if (func_02103434() == 0xD) {
        arg0->unk_38 = func_02089fd8((s32) &data_021495b4);
    }
    func_02117dd0((s32) arg0, arg0->unk_38);
    func_02117dc0((s32) arg0);
}
