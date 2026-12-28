/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020c4690 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa6];
    u16 unk_a6;
    u8 unk_a8[0x4];
    u32 unk_ac;
    u8 unk_b0[0x48];
    u32 unk_f8;
    u32 unk_fc;
    u32 unk_100;
    u32 unk_104;
    u32 unk_108;
    u32 unk_10c;
    u32 unk_110;
    u32 unk_114;
    u32 unk_118;
    u32 unk_11c;
    u32 unk_120;
    u32 unk_124;
    u32 unk_128;
    u32 unk_12c;
    u8 unk_130[0x30];
    u8 unk_160;
    u8 unk_161[0x7];
    u32 unk_168;
} Obj;

extern u32 data_0214320c[];

void func_020c499c(s32 param_1, Obj *param_2) {
    u32 *e = (u32 *) ((u8 *) data_0214320c + param_1 * 16);
    u32 t;
    u32 e0;
    param_2->unk_f8  = e[2];
    t                = e[2];
    e0               = *(u32 *) ((u8 *) data_0214320c + param_1 * 16);
    param_2->unk_fc  = t;
    param_2->unk_100 = e0;
    param_2->unk_104 = t;
    param_2->unk_120 = (u32) (((s64) (s32) e[2] * 2048 + 2048) >> 12);
    param_2->unk_108 = 41;
    param_2->unk_10c = 41;
    param_2->unk_110 = 41;
    param_2->unk_114 = 20480;
    param_2->unk_118 = 41;
    param_2->unk_11c = 41;
    param_2->unk_128 = e[3];
    param_2->unk_124 = *(u32 *) ((u8 *) data_0214320c + param_1 * 16);
    param_2->unk_12c = 4;
    param_2->unk_160 = 0;
    param_2->unk_168 = 0;
    param_2->unk_ac  = e[1];
    param_2->unk_a6  = 2;
}
