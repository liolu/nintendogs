/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026544(void *arg0);
void func_02025614(void *arg0);
void func_0202db94(void *arg0, s32 a1);

void func_ov003_0216a418(Obj *arg0) {
    arg0->unk_152 = 0x1aa;
    func_02026544(arg0);
    func_02025614(arg0);
    func_0202db94(arg0, 1);
}
