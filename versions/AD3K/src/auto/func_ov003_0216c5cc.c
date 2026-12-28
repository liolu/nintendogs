/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_020215c4(void *);
void func_02020674(void *);
void func_0201e724(void *, s32, s32);
void func_02028bf4(void *, s32);
void func_02039390(void *, s32);

void func_ov003_0216c5cc(Obj *arg0) {
    arg0->unk_152 = 0x4f;
    arg0->unk_154 = 0x43;
    func_020215c4(arg0);
    func_02020674(arg0);
    func_02028bf4(arg0, 4);
    func_02039390(arg0, 1);
}
