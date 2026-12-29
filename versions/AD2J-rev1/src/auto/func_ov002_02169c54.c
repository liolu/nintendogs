/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e048 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    u32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x120];
    s32 unk_278;
    u32 unk_27c;
    s32 unk_280;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026704(u8 *p);
extern void func_02025b58(u8 *p);
extern u32 func_0200c3ec(u32 a, u32 b);

void func_ov002_02169c54(Obj *param_1) {
    Unk1 *o;
    param_1->unk_152         = 18;
    param_1->unk_156         = 1;
    *((u8 *) param_1 + 0xb1) = 1;
    func_02026704((u8 *) param_1);
    func_02025b58((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x188) = *(vu32 *) ((u8 *) param_1 + 0x188) | 1;
    o                                  = (Unk1 *) ((u8 *) func_0200c3ec(9, 0));
    if ((u8 *) o == 0) {
        return;
    }
    *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) ((u8 *) o + 8);
    param_1->unk_278                 = *(s16 *) (((u8 *) data_02124ae0) + (((s32) (u16) o->unk_04 >> 4) * 4)) * 10 + o->unk_08;
    param_1->unk_27c                 = o->unk_0c;
    param_1->unk_280 = *(s16 *) (((u8 *) data_02124ae0) + ((((s32) (u16) o->unk_04 >> 4) * 2 + 1) * 2)) * 10 + o->unk_10;
}
