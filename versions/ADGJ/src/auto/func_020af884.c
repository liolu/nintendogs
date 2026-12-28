/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_020af778(void);
M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);

void func_020af884(Obj *arg0) {
    s32 temp_r4;

    temp_r4      = func_020b0e80();
    arg0->unk_64 = 1;
    func_020af778();
    func_020b0e94(temp_r4);
}
