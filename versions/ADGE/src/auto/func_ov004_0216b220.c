/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
    u8 unk_156[0x32e];
    s32 unk_484;
} Obj;

void func_02026b9c(void *);
void func_02025538(void *);

void func_ov004_0216b220(Obj *arg0) {
    arg0->unk_152 = 0;
    arg0->unk_154 = 2;
    func_02026b9c(arg0);
    func_02025538(arg0);
    arg0->unk_484 = 0;
}
