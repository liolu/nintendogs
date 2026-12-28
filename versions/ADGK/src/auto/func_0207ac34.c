/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_0207ab1c(void);
M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);

void func_0207ac34(Obj *arg0) {
    s32 temp_r4;

    temp_r4      = func_0207c414();
    arg0->unk_64 = 1;
    func_0207ab1c();
    func_0207c428(temp_r4);
}
