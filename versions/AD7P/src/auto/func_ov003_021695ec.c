/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_02026564(void *);
void func_02025614(void *);
void func_020236c4(void *, s32, s32);
void func_0202db94(void *, s32);
void func_0203e330(void *, s32);

void func_ov003_021695ec(Obj *arg0) {
    arg0->unk_152 = 0x4f;
    arg0->unk_154 = 0x43;
    func_02026564(arg0);
    func_02025614(arg0);
    func_0202db94(arg0, 4);
    func_0203e330(arg0, 1);
}
