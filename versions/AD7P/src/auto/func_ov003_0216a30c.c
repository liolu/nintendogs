/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026544(void *, void *, s32);
void func_02025614(void *);
void func_0202db94(void *, s32);

void func_ov003_0216a30c(Obj *arg0) {
    arg0->unk_152 = 0x1A3;
    func_02026544(arg0, (u8 *) (u8 *) arg0 + 0x100, 0x1A3);
    func_02025614(arg0);
    func_0202db94(arg0, 0);
}
