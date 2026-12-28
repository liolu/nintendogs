/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf2];
    u16 unk_f2;
    u8 unk_f4[0x5e];
    s16 unk_152;
} Obj;

void func_020264e4(void *);
void func_02025594(void *);
void func_02023644(void *, s32, s32);
void func_0202d804(void *, s32);

void func_ov003_021673a0(Obj *arg0) {
    arg0->unk_152 = 0x128;
    func_020264e4(arg0);
    func_02025594(arg0);
    if (arg0->unk_f2 != 0x1F) {
        func_02023644(arg0, 0x1F, 1);
    }
    func_0202d804(arg0, 8);
}
