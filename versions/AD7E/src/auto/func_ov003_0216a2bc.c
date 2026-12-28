/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026544(void *arg0);
void func_02025614(void *arg0);
void func_0202db94(void *arg0, s32 a1);

void func_ov003_0216a2bc(Obj *arg0) {
    arg0->unk_152 = 0x1d5;
    func_02026544(arg0);
    func_02025614(arg0);
    func_0202db94(arg0, 7);
}
