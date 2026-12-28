/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_0207fb04(void);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);

void func_0207fc10(Obj *arg0) {
    s32 temp_r4;

    temp_r4      = func_0208120c();
    arg0->unk_64 = 1;
    func_0207fb04();
    func_02081220(temp_r4);
}
