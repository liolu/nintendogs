/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;

void func_02034518(void *);
void func_020ac228(s32, void *);
void func_01ffdde8(s32, void *, void *, void *);
void func_ov003_0217cabc(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_0217a908(Unk1 *arg0) {
    s32 buf[3];
    s32 var;
    s32 t;

    func_02034518((u8 *) arg0);
    func_020ac228(data_02151e80, (u8 *) arg0 + 0x3B4);
    buf[0] = ((Obj *) data_02155668)->unk_4c;
    buf[1] = ((Obj *) data_02155668)->unk_58;
    buf[2] = ((Obj *) data_02155668)->unk_64;
    func_01ffdde8(0x1000, buf, (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x278);
    var = 0;
    if ((u32) arg0->unk_fc > 0xC8U) {
        t              = (*data_02151e84 * 0x10DCD) + 1;
        *data_02151e84 = t;
        if ((u16) ((u32) ((u16) t * 0x64) >> 0x10) == 0) {
            var = 1;
        }
    }
    func_ov003_0217cabc((u8 *) arg0, 0, 0x1FF, 1, 1, 1, 1, var, 0x30, 0, 1, 1);
}
