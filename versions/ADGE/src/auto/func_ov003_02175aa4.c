/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

extern s32 data_0214da80;
extern s32 *data_0214da84;
extern u8 data_02150e58[];

void func_02039128(void *);
void func_02114690(s32, void *);
void func_01ff832c(s32, void *, void *, void *);
void func_ov003_02177c58(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02175aa4(Unk1 *arg0) {
    s32 buf[3];
    s32 var;
    s32 t;

    func_02039128((u8 *) arg0);
    func_02114690(data_0214da80, (u8 *) arg0 + 0x3B4);
    buf[0] = ((Obj *) data_02150e58)->unk_4c;
    buf[1] = ((Obj *) data_02150e58)->unk_58;
    buf[2] = ((Obj *) data_02150e58)->unk_64;
    func_01ff832c(0x1000, buf, (u8 *) arg0 + 0x3B4, (u8 *) arg0 + 0x278);
    var = 0;
    if ((u32) arg0->unk_fc > 0xC8U) {
        t              = (*data_0214da84 * 0x10DCD) + 1;
        *data_0214da84 = t;
        if ((u16) ((u32) ((u16) t * 0x64) >> 0x10) == 0) {
            var = 1;
        }
    }
    func_ov003_02177c58((u8 *) arg0, 0, 0x1FF, 1, 1, 1, 1, var, 0x30, 0, 1, 1);
}
