/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217e53c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_b9;
    u8 unk_ba[0x86];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_02031a70(int p);
extern s32 func_020cdbf8(u32 a, void *b, u32 c);
extern u32 func_02037328(int p);
extern void func_ov002_021867e8(int p, u32 a);
extern void func_02038f00(int p);
extern s32 func_0203eb18(int p);
extern void func_02047c30(int p, int a);

void func_ov002_0217c5dc(Obj *param_1) {
    s32 v1;
    s32 v2;
    s32 iVar2;

    v1    = func_02031a70((int) param_1);
    v2    = func_02031a70((int) param_1);
    iVar2 = func_020cdbf8(data_0214a670, (void *) ((int) param_1 + 0x390),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x1004u) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_02031a70((int) param_1);
    v2    = func_02031a70((int) param_1);
    iVar2 = func_020cdbf8(data_0214a670, (void *) ((int) param_1 + 0x39c),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_02031a70((int) param_1);
    v2    = func_02031a70((int) param_1);
    iVar2 = func_020cdbf8(data_0214a670, (void *) ((int) param_1 + 0x360),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (iVar2 == 0) {
        goto ok;
    }
fail:
    param_1->unk_11c = 0;
    param_1->unk_11e = 1;
    goto after;
ok:
    param_1->unk_11c = 1;
    param_1->unk_11e = 0;
after:
    if (param_1->unk_11c == 0) {
        param_1->unk_b9 = 1;
    } else {
        param_1->unk_b9 = 0;
    }
    iVar2 = func_02037328((int) param_1);
    func_ov002_021867e8((int) param_1, iVar2);
    func_02038f00((int) param_1);
    if (func_0203eb18((int) param_1) != 0) {
        func_02047c30((int) param_1, 240);
    }
}
