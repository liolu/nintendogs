/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x5a];
    u16 unk_fc;
} Obj;

u16 func_0202fd30(void *);
void func_020374c0(void *, s32);
void func_020394b8(void);
void func_0203e93c(void *, s32, s32);
void func_020c8260(s32, void *);

u16 func_ov003_0217c3ac(Obj *arg0) {
    u16 h;
    u32 m;
    s32 v;
    u16 res;

    func_020394b8();
    func_020374c0(arg0, 0x300);
    if ((arg0->unk_a0 == 0) && (arg0->unk_a1 == 0)) {
        func_0203e93c(arg0, 0, 0x118);
    }
    func_020c8260(data_0214fb84, (u8 *) (u8 *) arg0 + 0x3B4);
    if (arg0->unk_fc <= 0x96) {
        return arg0->unk_fc;
    }
    v              = *data_0214fb88 * 0x10DCD + 1;
    *data_0214fb88 = v;
    h              = (u16) v;
    m              = (u32) h * 0x1E;
    res            = (u16) (m >> 16);
    if (res != 0) {
        return res;
    }
    return func_0202fd30(arg0);
}
