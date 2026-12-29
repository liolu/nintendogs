/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020bdd1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u16 unk_20;
    u8 unk_22[0x2];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    u8 unk_30[0x5a];
    s16 unk_8a;
    s16 unk_8c;
    s16 unk_8e;
    s16 unk_90;
    s16 unk_92;
    s16 unk_94;
    s16 unk_96;
    s16 unk_98;
    s16 unk_9a;
    s16 unk_9c;
    s16 unk_9e;
    s16 unk_a0;
    s16 unk_a2;
    s16 unk_a4;
    s16 unk_a6;
    s32 unk_a8;
    s32 unk_ac;
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    u8 unk_c8[0x30];
    s32 unk_f8;
    s32 unk_fc;
    s32 unk_100;
    s32 unk_104;
    u8 unk_108[0x18];
    s32 unk_120;
    u32 unk_124;
    u32 unk_128;
    s32 unk_12c;
    u8 unk_130[0x38];
    s32 unk_168;
    s32 unk_16c;
    s32 unk_170;
    s32 unk_174;
    s32 unk_178;
    s32 unk_17c;
    s32 unk_180;
    s32 unk_184;
    s32 unk_188;
    u8 unk_18c[0x50];
    s16 unk_1dc;
    u8 unk_1de[0x2];
    s32 unk_1e0;
    u8 unk_1e4[0xc];
    s32 unk_1f0;
    s32 unk_1f4;
    s32 unk_1f8;
    s32 unk_1fc;
    s32 unk_200;
    s32 unk_204;
    s32 unk_208;
    s32 unk_20c;
    s32 unk_210;
} Obj;

extern u32 func_02106e90(u32 a);
extern void func_02068380(u8 *p);
extern void func_020ec3ac(u8 *p, s32 n);
extern void func_020c4eac(u8 *p, u32 fn);
extern void func_020c4ea4(u8 *p, u32 fn);
extern void func_020c514c(u8 *p, u32 v);
extern void func_020c5188(u8 *p, u32 v);
extern void func_020c5138(u8 *p, u32 v);
extern void func_02107838(void);
extern void func_02107810(void);

static inline void SwapZ(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02107ca4(u8 *param_1, s32 param_2) {
    u32 t;
    ((Obj *) param_1)->unk_8a  = 0;
    ((Obj *) param_1)->unk_90  = 0;
    ((Obj *) param_1)->unk_92  = 0;
    ((Obj *) param_1)->unk_94  = (s16) param_2;
    ((Obj *) param_1)->unk_96  = (s16) func_02106e90(param_2);
    ((Obj *) param_1)->unk_98  = -1;
    ((Obj *) param_1)->unk_8c  = -1;
    ((Obj *) param_1)->unk_9a  = -1;
    ((Obj *) param_1)->unk_8e  = -1;
    ((Obj *) param_1)->unk_9c  = -1;
    ((Obj *) param_1)->unk_9e  = 0;
    ((Obj *) param_1)->unk_a0  = 0;
    ((Obj *) param_1)->unk_a2  = 0;
    ((Obj *) param_1)->unk_a4  = 0;
    ((Obj *) param_1)->unk_16c = 0;
    ((Obj *) param_1)->unk_a6  = 255;
    ((Obj *) param_1)->unk_a8  = 0;
    ((Obj *) param_1)->unk_ac  = 1000;
    ((Obj *) param_1)->unk_bc  = 0;
    ((Obj *) param_1)->unk_c0  = 0;
    ((Obj *) param_1)->unk_c4  = 0;
    ((Obj *) param_1)->unk_b0  = 0;
    ((Obj *) param_1)->unk_b4  = 0;
    ((Obj *) param_1)->unk_b8  = 0;
    func_02068380(param_1 + 200);
    ((Obj *) param_1)->unk_f8  = 2048;
    ((Obj *) param_1)->unk_fc  = 0;
    ((Obj *) param_1)->unk_100 = 0;
    ((Obj *) param_1)->unk_104 = 0;
    ((Obj *) param_1)->unk_120 = 2048;
    t                          = 0x19a;
    ((Obj *) param_1)->unk_124 = t;
    ((Obj *) param_1)->unk_128 = t;
    ((Obj *) param_1)->unk_12c = 0;
    ((Obj *) param_1)->unk_168 = 1;
    SwapZ(0u, (u8 *) (param_1 + 0x160));
    ((Obj *) param_1)->unk_170 = 0;
    ((Obj *) param_1)->unk_174 = 0;
    ((Obj *) param_1)->unk_178 = 0;
    ((Obj *) param_1)->unk_17c = 0;
    ((Obj *) param_1)->unk_180 = 0;
    ((Obj *) param_1)->unk_184 = 0;
    ((Obj *) param_1)->unk_188 = 0;
    func_020ec3ac(param_1 + 400, (s32) ((Obj *) param_1)->unk_94);
    ((Obj *) param_1)->unk_1dc = 0;
    ((Obj *) param_1)->unk_1e0 = 0;
    ((Obj *) param_1)->unk_1f4 = 0;
    ((Obj *) param_1)->unk_1f8 = 0;
    ((Obj *) param_1)->unk_1fc = 0;
    ((Obj *) param_1)->unk_1f0 = 0;
    ((Obj *) param_1)->unk_200 = 0;
    ((Obj *) param_1)->unk_204 = 0;
    ((Obj *) param_1)->unk_208 = 0;
    ((Obj *) param_1)->unk_20c = 0;
    ((Obj *) param_1)->unk_210 = 0;
    func_020c4eac(param_1, (u32) func_02107838);
    func_020c4ea4(param_1, (u32) func_02107810);
    if (((Obj *) param_1)->unk_1c != 0) {
        if (param_1 != 0) {
            func_020c514c(param_1, (u16) (data_027c0460[0] | (data_027c0460[1] << 5) | (data_027c0460[2] << 10)));
        }
        func_020c5188(param_1, 0x7fff);
        func_020c5138(param_1, 3);
        ((Obj *) param_1)->unk_24 = 4096;
        ((Obj *) param_1)->unk_28 = 4096;
        ((Obj *) param_1)->unk_2c = 4096;
        ((Obj *) param_1)->unk_20 = ((Obj *) param_1)->unk_20 | 1;
    }
}
