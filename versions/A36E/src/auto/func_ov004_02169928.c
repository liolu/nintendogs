/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x14c];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
} Obj;

void func_02026c14(void *);
void func_02025538(void *);

void func_ov004_02169928(Obj *arg0) {
    arg0->unk_152 = 0;
    func_02026c14(arg0);
    func_02025538(arg0);
    arg0->unk_2a0 = 0xA000;
    arg0->unk_2a4 = 0;
    arg0->unk_2a8 = 0xA000;
}
