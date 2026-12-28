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

void func_02026c94(void *);
void func_020255b8(void *);

void func_ov004_0216d7a8(Obj *arg0) {
    arg0->unk_152 = 0;
    func_02026c94(arg0);
    func_020255b8(arg0);
    arg0->unk_2a0 = 0xA000;
    arg0->unk_2a4 = 0;
    arg0->unk_2a8 = 0xA000;
}
