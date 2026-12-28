/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x7f4];
    s32 unk_948;
} Obj;

void func_02026c24(void *);
void func_02025548(void *);

void func_ov003_0216fbf0(Obj *arg0) {
    arg0->unk_152 = 0x17c;
    func_02026c24(arg0);
    func_02025548(arg0);
    arg0->unk_948 |= 1;
}
