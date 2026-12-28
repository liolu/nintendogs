/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02030e90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213daba[];

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    u8 unk_8e[0x5];
    u8 unk_93;
    s8 unk_94;
    u8 unk_95[0xa9];
    s16 unk_13e;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02031208(int p, void *a, int b, int c);
extern void func_0203108c(int p, void *a, int b, int c);
extern void func_02030f34(int p, void *a, int b, int c);
extern int func_020071cc(int a);
extern void func_020071b8(int a, void *b);
extern s32 func_02004ca0(void *a, void *b);

void func_02030b70(Obj *param_1) {
    s32 aiStack[4];
    s16 r4;
    s32 uVar4;
    s32 iVar3;
    s32 iVar2;

    if ((s32) param_1->unk_88 != *(u16 *) (*(u8 **) &data_02151e84 + 0x38)) {
        return;
    }
    aiStack[0]       = 0;
    r4               = param_1->unk_13e;
    param_1->unk_13e = -1;
    if (param_1->unk_8b != 5) {
        func_02031208((int) param_1, &aiStack[0], 0, 1);
        func_0203108c((int) param_1, &aiStack[0], 0, 1);
        func_02030f34((int) param_1, &aiStack[0], 0, 1);
        iVar3 = *(s32 *) (*(u8 **) &data_02151e84 + 0x60);
        if (iVar3 != 0) {
            iVar2 = func_020071cc(iVar3);
            if (iVar2 == 1) {
                uVar4 = data_0213daba[param_1->unk_8d];
                func_020071b8(iVar3, &aiStack[1]);
                iVar2 = func_02004ca0(&aiStack[1], (void *) ((int) param_1 + 672));
                if (iVar2 - uVar4 * (uVar4 << 14) < aiStack[0]) {
                    aiStack[0]                    = iVar2 - uVar4 * (uVar4 << 14);
                    param_1->unk_13e              = 11;
                    *(T3 *) ((int) param_1 + 948) = *(T3 *) &aiStack[1];
                }
            }
        }
    }
    if (param_1->unk_13e != -1) {
        param_1->unk_93 = param_1->unk_94;
    } else {
        param_1->unk_93 = 0;
    }
    param_1->unk_13e = r4;
}
