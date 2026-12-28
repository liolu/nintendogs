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

u16 func_0202fcc0(void *);
void func_02037450(void *, s32);
void func_02039448(void);
void func_0203e8cc(void *, s32, s32);
void func_020ab064(s32, void *);

u16 func_ov003_0217c54c(Obj *arg0) {
    u16 h;
    u32 m;
    s32 v;
    u16 res;

    func_02039448();
    func_02037450(arg0, 0x300);
    if ((arg0->unk_a0 == 0) && (arg0->unk_a1 == 0)) {
        func_0203e8cc(arg0, 0, 0x118);
    }
    func_020ab064(data_0214f460, (u8 *) (u8 *) arg0 + 0x3B4);
    if (arg0->unk_fc <= 0x96) {
        return arg0->unk_fc;
    }
    v              = *data_0214f464 * 0x10DCD + 1;
    *data_0214f464 = v;
    h              = (u16) v;
    m              = (u32) h * 0x1E;
    res            = (u16) (m >> 16);
    if (res != 0) {
        return res;
    }
    return func_0202fcc0(arg0);
}
