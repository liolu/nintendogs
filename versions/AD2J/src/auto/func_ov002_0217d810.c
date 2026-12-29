/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217f7b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_02031a70(int p);
extern s32 func_020cdbf8(u32 a, void *b, u32 c);
extern u32 func_02037328(int p);
extern void func_ov002_021867e8(int p, u32 a);
extern void func_02038c38(int p);
extern s32 func_0203eb18(int p);
extern void func_02047c30(int p, int a);
extern void func_02025600(int p, int a);

static inline void SwapByte(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0217d810(int param_1) {
    u32 v1;
    u32 v2;
    s32 iVar2;

    func_02025600(param_1, -1);
    v1    = func_02031a70(param_1);
    v2    = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        data_0214a670, (void *) (param_1 + 0x390),
        ((u32) ((s32) (((s64) (s32) (((u32) ((s32) (((s64) (s32) v2 * (s64) (s32) v1 + 0x800) >> 12)))) * (s64) (s32) 0x1004 +
                        0x800) >>
                       12))));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_02031a70(param_1);
    v2    = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        data_0214a670, (void *) (param_1 + 0x39c),
        ((u32) ((s32) (((s64) (s32) (((u32) ((s32) (((s64) (s32) v2 * (s64) (s32) v1 + 0x800) >> 12)))) * (s64) (s32) 0x14d2 +
                        0x800) >>
                       12))));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_02031a70(param_1);
    v2    = func_02031a70(param_1);
    iVar2 = func_020cdbf8(
        data_0214a670, (void *) (param_1 + 0x360),
        ((u32) ((s32) (((s64) (s32) (((u32) ((s32) (((s64) (s32) v2 * (s64) (s32) v1 + 0x800) >> 12)))) * (s64) (s32) 0x14d2 +
                        0x800) >>
                       12))));
    if (iVar2 == 0) {
        goto ok;
    }
fail:
    ((Obj *) param_1)->unk_11c = 0;
    ((Obj *) param_1)->unk_11e = 1;
    goto after;
ok:
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
after:
    if (((Obj *) param_1)->unk_11c == 0) {
        SwapByte((u8 *) param_1 + 0xa2, 1);
    } else {
        SwapByte((u8 *) param_1 + 0xa2, 0);
    }
    iVar2 = (s32) func_02037328(param_1);
    func_ov002_021867e8(param_1, iVar2);
    func_02038c38(param_1);
    iVar2 = func_0203eb18(param_1);
    if (iVar2 != 0) {
        func_02047c30(param_1, 243);
    }
}
