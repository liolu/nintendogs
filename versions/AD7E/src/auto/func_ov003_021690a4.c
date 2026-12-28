/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02026564(void *);
void func_02025614(void *);
void func_020236c4(void *, s32, s32);
void func_0202db94(void *, s32);
void func_0203e330(void *, s32);

void func_ov003_021690a4(Obj *arg0) {
    arg0->unk_152 = 0x12a;
    func_02026564(arg0);
    func_02025614(arg0);
    func_020236c4(arg0, 0x20, 0x1);
    func_0202db94(arg0, 0x7);
}
