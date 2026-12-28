/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_02108e24(M2C_UNK);
void func_02117810(M2C_UNK);

void func_020fe7c0(void) {
    void *temp_r4;

    if (((Obj *) data_0215be48)->unk_b8 != 6) {
        return;
    }
    temp_r4 = data_0215be48 + 0xC4;
    func_02117810((s32) (temp_r4 + 4));
    func_02117810((s32) (temp_r4 + 0x40));
    func_02117810((s32) (temp_r4 + 0x7C));
    func_02117810((s32) (temp_r4 + 0xB8));
    func_02117810((s32) (temp_r4 + 0xF4));
    func_02108e24(1);
}
