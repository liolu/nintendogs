/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf2];
    u16 unk_f2;
    u8 unk_f4[0x5e];
    s16 unk_152;
} Obj;

void func_02026564(void *);
void func_02025614(void *);
void func_020236c4(void *, s32, s32);
void func_0202db94(void *, s32);

void func_ov003_02169140(Obj *arg0) {
    arg0->unk_152 = 0x128;
    func_02026564(arg0);
    func_02025614(arg0);
    if (arg0->unk_f2 != 0x1F) {
        func_020236c4(arg0, 0x1F, 1);
    }
    func_0202db94(arg0, 8);
}
