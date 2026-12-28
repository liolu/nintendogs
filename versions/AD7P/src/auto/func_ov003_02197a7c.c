/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02197b5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x488];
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

extern s32 func_0203548c(u8 *p);
extern s32 func_020c2240(s32 a);
extern void func_0203635c(u8 *p, s32 a);
extern s32 func_020347c0(u8 *p, s32 a, s32 b);
extern void func_02027ed4(u8 *p, s32 a, s32 b);
extern s32 func_02027f38(u8 *p, s32 a);
extern s32 func_02038918(u8 *p, s32 a);
extern void func_0203e978(u8 *p, s32 a);
extern void func_0202fd30(u8 *p);
extern u8 func_02029574(u8 *p);

u8 func_ov003_02197a7c(u8 *param_1) {
    u8 uVar2;
    Obj *iVar3;
    s32 iVar4;
    s32 flag;
    BOOL bVar1;

    iVar3 = (Obj *) func_0203548c(param_1);
    if ((s32) iVar3 != 0) {
        if (iVar3->unk_90 == 0 || iVar3->unk_90 == 2) {
            bVar1 = TRUE;
        } else if (iVar3->unk_94 == 0x35 && (iVar4 = func_020c2240((s32) iVar3), iVar4 == 0)) {
            bVar1 = TRUE;
        } else {
            bVar1 = FALSE;
        }
        if (!bVar1) {
            func_0203635c(param_1, (s16) (iVar3->unk_88 + 3));
            iVar3 = (Obj *) func_020347c0(param_1, (s32) iVar3, 1);
            if ((s32) iVar3 != 0) {
                if (param_1[0xb6] & 16) {
                    param_1[0xb6] &= ~16;
                    flag = 1;
                } else {
                    flag = 0;
                }
                if (flag) {
                    func_02027ed4(param_1, 4, 0x32);
                }
            }
            iVar3 = (Obj *) func_02027f38(param_1, 4);
            iVar3 = (Obj *) func_02038918(param_1, (s32) iVar3);
            func_0203e978(param_1, (s16) ((s32) iVar3 + 954));
            ((Unk1 *) param_1)->unk_488 = 0;
            goto tail;
        }
    }
    func_0202fd30(param_1);
tail:
    uVar2 = func_02029574(param_1);
    return uVar2;
}
