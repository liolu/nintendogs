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

void func_ov003_0218d548(void *, s32, s32);

void func_ov003_0218d450(void *arg0) {
    Obj *p = (Obj *) ((u8 *) arg0);
    s64 prod;
    u64 sum;

    prod                 = (s64) p->unk_260 * (s64) p->unk_258;
    sum                  = (u64) prod + 0x800;
    p->unk_260 = (s32) (sum >> 12);

    prod                 = (s64) p->unk_268 * (s64) p->unk_258;
    sum                  = (u64) prod + 0x800;
    p->unk_268 = (s32) (sum >> 12);

    func_ov003_0218d548(arg0, 0, -1);
}
