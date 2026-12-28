/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020ea29c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x16];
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
    u8 unk_120[0x4];
    u32 unk_124;
    u32 unk_128;
    u32 unk_12c;
    u8 unk_130[0xc0];
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x18];
    u8 *unk_214;
} Obj;

extern void func_020bdd1c(u8 *p, u32 v);
extern u8 *func_020038b8(u8 *p, u32 v);
extern u32 *func_0208122c(s32 a, u32 b, u8 *c);
extern void func_020ea198(void);
extern void func_020e9d94(void);
extern void func_020ea20c(void);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020ea29c(u8 *param_1, u8 *param_2, s32 param_3) {
    u8 *obj;
    u32 *puVar6;
    s32 iVar4;
    u32 *piVar5;
    s16 st;

    func_020bdd1c(param_1, (s16) param_3);
    ((Obj *) param_1)->unk_1f4 = (void *) func_020ea198;
    ((Obj *) param_1)->unk_1f8 = (void *) func_020e9d94;
    ((Obj *) param_1)->unk_1f0 = (void *) func_020ea20c;
    obj                        = func_020038b8(param_2, 8);
    ((Obj *) param_1)->unk_214 = obj;
    puVar6                     = (u32 *) ((Obj *) param_1)->unk_214;
    if ((u32) puVar6 == 0) {
        goto after;
    }
    {
        iVar4   = 0;
        *puVar6 = 0;
        st      = ((Obj *) param_1)->unk_94;
        if (st == 0x6b) {
            goto c1;
        }
        if (st == 0x6c) {
            goto c2;
        }
        if (st != 0x6d) {
            goto end;
        }
        goto c3;
    c1:
        iVar4     = (data_0215be34 != 0) ? (s32) * (u32 *) data_0215be34 : 0;
        piVar5    = func_0208122c(iVar4, 9, param_1 + 0xbc);
        puVar6[1] = (u32) piVar5;
        goto end;
    c2:
        iVar4     = (data_0215be34 != 0) ? (s32) * (u32 *) data_0215be34 : 0;
        piVar5    = func_0208122c(iVar4, 10, param_1 + 0xbc);
        puVar6[1] = (u32) piVar5;
        goto end;
    c3:
        iVar4     = (data_0215be34 != 0) ? (s32) * (u32 *) data_0215be34 : 0;
        piVar5    = func_0208122c(iVar4, 8, param_1 + 0xbc);
        puVar6[1] = (u32) piVar5;
    }
after:
end:
    ((Obj *) param_1)->unk_124 = 0x19a;
    ((Obj *) param_1)->unk_ac  = 0xbb8;
    ((Obj *) param_1)->unk_f8  = 0xe6a;
    ((Obj *) param_1)->unk_fc  = 0xdc6;
    ((Obj *) param_1)->unk_100 = 0x1806;
    ((Obj *) param_1)->unk_104 = 0xdc6;
    SwapByte(2, param_1 + 0x160);
    ((Obj *) param_1)->unk_128 = 0;
    ((Obj *) param_1)->unk_12c = 0;
    ((Obj *) param_1)->unk_108 = 0x1806;
    ((Obj *) param_1)->unk_10c = 0x1806;
    ((Obj *) param_1)->unk_110 = 0x29;
    ((Obj *) param_1)->unk_114 = 0x6e3;
    ((Obj *) param_1)->unk_118 = 0x300c;
    ((Obj *) param_1)->unk_11c = 0x300c;
}
