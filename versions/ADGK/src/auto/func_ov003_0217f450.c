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

u16 func_0202ad90(void *);
void func_02032520(void *, s32);
void func_02034518(void);
void func_0203999c(void *, s32, s32);
void func_020ac228(s32, void *);

u16 func_ov003_0217f450(Obj *arg0) {
    u16 h;
    u32 m;
    s32 v;
    u16 res;

    func_02034518();
    func_02032520(arg0, 0x300);
    if ((arg0->unk_a0 == 0) && (arg0->unk_a1 == 0)) {
        func_0203999c(arg0, 0, 0x118);
    }
    func_020ac228(data_02151e80, (u8 *) (u8 *) arg0 + 0x3B4);
    if (arg0->unk_fc <= 0x96) {
        return arg0->unk_fc;
    }
    v              = *data_02151e84 * 0x10DCD + 1;
    *data_02151e84 = v;
    h              = (u16) v;
    m              = (u32) h * 0x1E;
    res            = (u16) (m >> 16);
    if (res != 0) {
        return res;
    }
    return func_0202ad90(arg0);
}
