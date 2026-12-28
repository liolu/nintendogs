/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x258];
    s32 unk_258;
    u8 unk_25c[0x4];
    s32 unk_260;
    u8 unk_264[0x4];
    s32 unk_268;
} Obj;

void func_ov003_0218f308(void *, s32, s32);

void func_ov003_0218f274(Obj *arg0) {
    arg0->unk_260 = (s32) (((s64) arg0->unk_260 * arg0->unk_258 + 0x800) >> 12);
    arg0->unk_268 = (s32) (((s64) arg0->unk_268 * arg0->unk_258 + 0x800) >> 12);
    func_ov003_0218f308((u8 *) arg0, 0, -1);
}
