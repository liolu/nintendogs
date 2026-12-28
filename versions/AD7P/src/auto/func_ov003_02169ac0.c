/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026564(void *);
void func_02025614(void *);
void func_0202db94(void *, s32);

void func_ov003_02169ac0(Obj *arg0) {
    arg0->unk_152 = 0x27;
    func_02026564((u8 *) arg0);
    func_02025614((u8 *) arg0);
    func_0202db94((u8 *) arg0, 3);
}
