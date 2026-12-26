/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_020e23fc(M2C_UNK);
void func_020f0a5c(M2C_UNK);

extern void *data_02159e70;

void func_020d8280(void) {
    void *temp_r4;

    if (((Obj *) data_02159e70)->unk_b8 != 6) {
        return;
    }
    temp_r4 = data_02159e70 + 0xC4;
    func_020f0a5c((s32) (temp_r4 + 4));
    func_020f0a5c((s32) (temp_r4 + 0x40));
    func_020f0a5c((s32) (temp_r4 + 0x7C));
    func_020f0a5c((s32) (temp_r4 + 0xB8));
    func_020f0a5c((s32) (temp_r4 + 0xF4));
    func_020e23fc(1);
}
