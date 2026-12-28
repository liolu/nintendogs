/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x26];
    u8 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_0201e850(void *);                          /* extern */
void *func_0201f1e4(void *, s32);                   /* extern */
M2C_UNK func_020244a8(void *, s16, u8);             /* extern */
s32 func_02034d94(void *);                          /* extern */
M2C_UNK func_020399d8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020bcedc(M2C_UNK, s8);                 /* extern */
s32 func_020bd48c();                                /* extern */
s32 func_ov003_02177744(void *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_ov003_02175600(Unk1 *arg0) {
    Unk2 *temp_r0;

    if (func_ov003_02177744(arg0, 0, 0x1EE, 0x1EF, 0x1FA, 0x1FB, 0xA) == 0) {
        return;
    }
    if (func_02034d94(arg0) != 0) {
        {
            Obj *q    = (Obj *) ((u8 *) func_020bd48c() + 0x88);
            q->unk_6c = 0;
        }
        func_020bcedc(2, arg0->unk_88);
    }
    func_020399d8(arg0, 0);
    temp_r0 = (Unk2 *) (func_0201f1e4(arg0, func_0201e850(arg0)));
    if (temp_r0 == NULL) {
        return;
    }
    func_020244a8(arg0, (s16) (temp_r0->unk_00 + 0xC), temp_r0->unk_28);
}
