/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026544(void *);
void func_02025614(void *);
void func_0202db94(void *, s32);

void func_ov003_0216a054(Obj *arg0) {
    arg0->unk_152 = 0x1BC;
    func_02026544((u8 *) arg0);
    func_02025614((u8 *) arg0);
    func_0202db94((u8 *) arg0, 3);
}
