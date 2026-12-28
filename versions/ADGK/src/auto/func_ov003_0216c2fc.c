/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020215c4(void *arg0);
void func_02020674(void *arg0);
void func_02028bf4(void *arg0, s32 a1);

void func_ov003_0216c2fc(Obj *arg0) {
    arg0->unk_152 = 0x127;
    func_020215c4(arg0);
    func_02020674(arg0);
    func_02028bf4(arg0, 0);
}
