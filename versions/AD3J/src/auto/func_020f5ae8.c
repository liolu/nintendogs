/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x2f0];
    s32 unk_2f4;
    s32 unk_2f8;
    s32 unk_2fc;
    s32 unk_300;
} Obj;

extern u8 *data_021554e8;
extern const s16 data_02126ac0[];
extern void func_020de434(s32 a, s32 b, s32 c);
extern void func_020dedcc(void);
extern s32 func_02003964(void);

void func_020f5ae8(Obj *p) {
    u16 idx;
    u16 v;

    if (p->unk_2f4 != 0) {
        if (p->unk_00 < 25) {
            func_020de434(2, 8, 1);
            idx        = ((u32) (p->unk_00 << 16) / 2) / 25 + 0xc000;
            v          = ((data_02126ac0[(idx >> 4) * 2] + 0x1000) * 12) >> 12;
            p->unk_2f8 = v * 128 / 25;
            p->unk_2fc = v * -192 / 25;
            p->unk_00++;
            return;
        }
        *(s32 *) (data_021554e8 + 0xb3a0) = 1;
        *(s32 *) (data_021554e8 + 0xb3a4) = 1;
        func_020de434(2, 8, 0);
        p->unk_2f4 = 0;
        p->unk_300 = 1;
        func_020dedcc();
        return;
    }
    if (p->unk_00 < 16) {
        p->unk_00++;
        return;
    }
    if (*(s32 *) (data_021554e8 + 0xbc) == 4) {
        func_020dedcc();
        return;
    }
    if (func_02003964() != 0) {
        func_020dedcc();
    }
}
