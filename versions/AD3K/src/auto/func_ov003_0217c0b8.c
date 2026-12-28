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

void func_02032520(void *, s32);
void func_02034518(void *);
void func_0203999c(void *, s32, s32);
void func_020ac228(s32, void *);
void func_ov003_0217cabc(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217c0b8(Obj *arg0) {
    s32 var;
    s32 t;

    func_02034518((u8 *) arg0);
    func_02032520((u8 *) arg0, 0x300);
    if ((arg0->unk_a0 == 0) && (arg0->unk_a1 == 0)) {
        func_0203999c((u8 *) arg0, 0, 0x118);
    }
    func_020ac228(data_02151e80, (u8 *) arg0 + 0x3B4);
    var = 0;
    if ((u32) arg0->unk_fc >= 0x96U) {
        t              = (*data_02151e84 * 0x10DCD) + 1;
        *data_02151e84 = t;
        if ((u16) ((u32) ((u16) t * 0x1E) >> 0x10) == 0) {
            var = 1;
        }
    }
    func_ov003_0217cabc((u8 *) arg0, 0, 0x180, 1, 0, 1, 0, var, 0x30, 0, 3, 0);
}
