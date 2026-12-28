/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_0207f3a0(void);
M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);

void func_0207f4ac(Obj *arg0) {
    s32 temp_r4;

    temp_r4      = func_02080b08();
    arg0->unk_64 = 1;
    func_0207f3a0();
    func_02080b1c(temp_r4);
}
