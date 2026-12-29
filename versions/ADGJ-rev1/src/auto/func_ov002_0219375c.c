/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02197b5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4ac];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
    u8 unk_8a[0x6];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

extern s32 func_02034f40(u8 *p);
extern s32 func_0210bebc(s32 a);
extern void func_02035e14(u8 *p, s32 a);
extern s32 func_020342ec(u8 *p, s32 a, s32 b);
extern void func_02027e2c(u8 *p, s32 a, s32 b);
extern s32 func_02027e90(u8 *p, s32 a);
extern s32 func_02038358(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_0202f8a4(u8 *p);
extern u8 func_02029204(u8 *p);

u8 func_ov002_0219375c(u8 *param_1) {
    u8 uVar2;
    Obj *iVar3;
    s32 iVar4;
    s32 flag;
    BOOL bVar1;

    iVar3 = (Obj *) func_02034f40(param_1);
    if ((s32) iVar3 != 0) {
        if (iVar3->unk_90 == 0 || iVar3->unk_90 == 2) {
            bVar1 = TRUE;
        } else if (iVar3->unk_94 == 0x35 && (iVar4 = func_0210bebc((s32) iVar3), iVar4 == 0)) {
            bVar1 = TRUE;
        } else {
            bVar1 = FALSE;
        }
        if (!bVar1) {
            func_02035e14(param_1, (s16) (iVar3->unk_88 + 3));
            iVar3 = (Obj *) func_020342ec(param_1, (s32) iVar3, 1);
            if ((s32) iVar3 != 0) {
                if (param_1[0xc9] & 16) {
                    param_1[0xc9] &= ~16;
                    flag = 1;
                } else {
                    flag = 0;
                }
                if (flag) {
                    func_02027e2c(param_1, 4, 0x32);
                }
            }
            iVar3 = (Obj *) func_02027e90(param_1, 4);
            iVar3 = (Obj *) func_02038358(param_1, (s32) iVar3);
            func_0203e2b8(param_1, (s16) ((s32) iVar3 + 954));
            ((Unk1 *) param_1)->unk_488 = 0;
            goto tail;
        }
    }
    func_0202f8a4(param_1);
tail:
    uVar2 = func_02029204(param_1);
    return uVar2;
}
