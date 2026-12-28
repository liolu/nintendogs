/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020b509c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u8 unk_0a[0x6];
    u32 unk_10;
    u8 unk_14[0x8];
    u32 unk_1c;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u16 unk_2a;
    u16 unk_2c;
    u8 unk_2e[0xe];
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
} Obj;

extern void func_020b25a0(void);

extern u8 *func_020038a8(u32 *p, u32 n);
extern void func_020a7d90(u8 *p);
extern void func_020b2324(u32 a, u32 b);

u8 *func_020b21f4(u32 *param_1, u32 param_2, u32 param_3) {
    Obj *puVar2;
    Unk1 *pTail;

    puVar2 = (Obj *) func_020038a8(param_1, 0x74);
    func_020a7d90((u8 *) puVar2);
    *(u16 *) (u8 *) puVar2 = 6;
    puVar2->unk_10         = (u32) func_020b25a0;
    puVar2->unk_02         = 0;
    puVar2->unk_08         = 180;
    puVar2->unk_1c         = param_3;
    if (puVar2->unk_1c != 0) {
        func_020b2324(puVar2->unk_1c, param_2);
    }
    {
        s16 iVar4;
        {
            s16 iVar6      = 0;
            puVar2->unk_20 = 0;
            puVar2->unk_22 = 0;
            puVar2->unk_24 = 0;
            puVar2->unk_26 = 0;
            puVar2->unk_28 = 0;
            puVar2->unk_2a = 0;
            puVar2->unk_2c = 0;
            do {
                *(u32 *) ((u8 *) puVar2 + 0x30 + iVar6 * 4) = 0;
                iVar6                                       = iVar6 + 1;
            } while (iVar6 < 3);
        }
        iVar4          = 0;
        puVar2->unk_3c = iVar4;
        puVar2->unk_3e = iVar4;
        {
            s16 iVar3;
            s32 k;
            u16 *puVar5    = (u16 *) (u8 *) puVar2;
            puVar2->unk_40 = iVar4;
            do {
                iVar3 = 0;
                do {
                    *(u16 *) ((u8 *) puVar5 + iVar3 * 2 + 66) = 200;
                    iVar3                                     = iVar3 + 1;
                    ((u16 *) ((u8 *) puVar2 + 96))[iVar4]     = 0;
                } while (iVar3 < 5);
                iVar4  = iVar4 + 1;
                puVar5 = puVar5 + 5;
            } while (iVar4 < 3);
            {
                u8 *pb;
                k     = 0;
                pTail = (Unk1 *) ((u16 *) ((u8 *) puVar2 + 102));
                do {
                    *(u16 *) pTail = 0;
                    pb             = (u8 *) (u16 *) pTail + 3;
                    pTail->unk_02  = 0;
                    *pb            = 0;
                    pTail          = (Unk1 *) ((u16 *) pTail + 2);
                    k              = (s16) (k + 1);
                } while (k < 3);
            }
        }
    }
    return (u8 *) puVar2;
}
