/* compiler: 1.2/base */
/* func_0209e76c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x8];
    u16 unk_18;
    u16 unk_1a;
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s16 unk_0c;
    u8 unk_0e[0x1e];
    s32 unk_2c;
    u8 unk_30[0x6];
    u16 unk_36;
} Obj;
extern u8 data_02154370[];
extern s16 data_02154320;
extern u8 data_0215424c[];
extern s32 func_0208cab8(s32 a, s32 b, s32 c);
extern void func_02070e7c(u8 *p, s32 a, s32 b);

s32 func_0208cc84(void) {
    s32 iVar5;
    s32 iVar7;
    s32 iVar8;

    ((Obj *) data_02154370)->unk_36 = 1;
    iVar5                           = func_0208cab8(data_02154320, 0, ((Obj *) data_02154370)->unk_0c);
    if (((Unk1 *) data_0215424c)->unk_1c == 0) {
        goto ifpart;
    }
    {
        u8 *S                = data_02154370;
        iVar7                = 0;
        ((Unk2 *) S)->unk_0e = 0;
        if (*(s32 *) S == 0) {
            goto done;
        }
        if (((Unk2 *) S)->unk_1c != 0) {
            iVar7                = ((Unk2 *) S)->unk_1a - ((Unk2 *) S)->unk_18;
            ((Unk2 *) S)->unk_18 = 0;
            ((Unk2 *) S)->unk_1c = 0;
        }
        func_02070e7c(S, 0, iVar7);
    }
    goto done;
ifpart:
    if (iVar5 != 0) {
        BOOL bVar4;
        if (((Obj *) data_02154370)->unk_04 != 0 || ((Obj *) data_02154370)->unk_2c != 0) {
            bVar4 = TRUE;
        } else {
            bVar4 = FALSE;
        }
        if (bVar4) {
            u8 *S                = data_02154370;
            iVar8                = 0;
            ((Unk2 *) S)->unk_0e = 40;
            if (*(s32 *) S == 0) {
                goto done;
            }
            if (((Unk2 *) S)->unk_1c != 0) {
                iVar8                = ((Unk2 *) S)->unk_1a - ((Unk2 *) S)->unk_18;
                ((Unk2 *) S)->unk_18 = 0;
                ((Unk2 *) S)->unk_1c = 0;
            }
            iVar7 = ((Unk2 *) S)->unk_0c * 40;
            func_02070e7c(S, iVar7 / 100, iVar8);
        }
    }
done:
    return iVar5;
}
