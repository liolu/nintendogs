/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x95];
    s8 unk_95;
    u8 unk_96[0xbc];
    s16 unk_152;
} Obj;

void func_0203e93c(void *, s32, s32);
void func_ov003_0217db60(void *, s32, s32);

void func_ov003_0217d794(Obj *arg0) {
    s8 st;
    s16 v;

    func_ov003_0217db60(arg0, 0, -1);
    st = arg0->unk_95;
    switch (st) {
        default:
            func_0203e93c(arg0, 0, 0);
            return;
        case 1:
            v = arg0->unk_152;
            if (v == 0x15E) {
                return;
            }
            if (v == 0x15F) {
                return;
            }
            func_0203e93c(arg0, 0, 0x15E);
            return;
        case 2:
            v = arg0->unk_152;
            if (v == 0x160) {
                return;
            }
            if (v == 0x161) {
                return;
            }
            func_0203e93c(arg0, 0, 0x160);
            return;
    }
}
