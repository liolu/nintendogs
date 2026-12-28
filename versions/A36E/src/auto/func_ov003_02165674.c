/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_020264e4(void *);
void func_02025594(void *);
void func_02023644(void *, s32, s32);
void func_0202d724(void *, s32);
void func_0203dea0(void *, s32);

void func_ov003_02165674(Obj *arg0) {
    arg0->unk_152 = 0x4f;
    arg0->unk_154 = 0x43;
    func_020264e4(arg0);
    func_02025594(arg0);
    func_0202d724(arg0, 4);
    func_0203dea0(arg0, 1);
}
