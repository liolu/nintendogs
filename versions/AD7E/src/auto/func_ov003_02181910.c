/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02183870 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb9];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_020281a0(int p);
extern s32 func_020c8134(u32 a, void *b, u32 c);
extern u32 func_0202de4c(int p);
extern void func_ov003_0218ba68(int p, u32 a);
extern void func_0202fa24(int p);
extern s32 func_020356ec(int p);
extern void func_0203e978(int p, int a);

void func_ov003_02181910(Obj *param_1) {
    s32 v1;
    s32 v2;
    s32 iVar2;

    v1    = func_020281a0((int) param_1);
    v2    = func_020281a0((int) param_1);
    iVar2 = func_020c8134(data_0214fb84, (void *) ((int) param_1 + 888),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x1004u) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_020281a0((int) param_1);
    v2    = func_020281a0((int) param_1);
    iVar2 = func_020c8134(data_0214fb84, (void *) ((int) param_1 + 900),
                          ((s32) (((s64) (((s32) (((s64) v2 * (v1) + 0x800) >> 12))) * (0x14d2u) + 0x800) >> 12)));
    if (iVar2 != 0) {
        goto fail;
    }
    v1    = func_020281a0((int) param_1);
    v2    = func_020281a0((int) param_1);
    iVar2 = func_020c8134(data_0214fb84, (void *) ((int) param_1 + 840),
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
    iVar2 = func_0202de4c((int) param_1);
    func_ov003_0218ba68((int) param_1, iVar2);
    func_0202fa24((int) param_1);
    if (func_020356ec((int) param_1) != 0) {
        func_0203e978((int) param_1, 240);
    }
}
