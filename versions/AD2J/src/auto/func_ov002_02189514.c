/* compiler: 1.2/base */
/* func_ov003_0218e934 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;
typedef struct {
    u32 w[5];
} T5;

extern u8 *data_0214a66c;
extern u32 data_ov002_021951c4[];
extern u8 *func_02015d64(s32 a, s32 b);
extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, s32 v);
extern s32 func_02031a64(u8 *p);
extern s32 func_0202c748(u8 *p, s32 v);
extern void func_02032b7c(u8 *p);
extern void func_0204156c(u8 *p, s32 v);
extern void func_0204b808(s32 v);
extern void func_0203921c(u8 *p);

void func_ov002_02189514(u8 *param_1) {
    s32 bVar1;
    u8 *iVar2;
    u8 *puVar3;
    s32 iVar4;
    s32 iVar5;
    u32 local_28[5];
    u8 *psVar7;
    u32 *src;
    u32 *dst;

    iVar2 = func_02015d64(14, 0);
    if (iVar2 != 0) {
        psVar7 = *(u8 **) (data_0214a66c + 0x18) + (s16) * (u32 *) (iVar2 + 0x20) * 36;
        if (psVar7 != 0) {
            puVar3 = *(u8 **) (data_0214a66c + 0x1c) + (s16) (*(s16 *) psVar7 + *(s32 *) (param_1 + 0x488)) * 68;
            if (puVar3 != 0) {
                *(T3 *) (param_1 + 0x26c) = *(T3 *) puVar3;
                func_02042854(param_1);
                iVar5 = func_02040934(param_1, 0x102);
                iVar4 = func_02031a64(param_1);
                if (iVar5 < iVar4 * 64) {
                    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
                    if (*(s32 *) (param_1 + 0x488) >= *(s16 *) (psVar7 + 2)) {
                        *(s32 *) (param_1 + 0x488) = 0;
                    }
                }
            }
        }
    }
    *(T5 *) local_28 = *(T5 *) data_ov002_021951c4;
    bVar1            = func_0202c748(param_1, 78);
    if (bVar1) {
        *(s32 *) (param_1 + 0x48c) = *(u8 *) (param_1 + 0xc4);
        *(s32 *) (param_1 + 0x490) = 180 - *(u8 *) (param_1 + 0xc4) * 30;
        func_02032b7c(param_1);
    }
    func_0204156c(param_1, local_28[*(s32 *) (param_1 + 0x48c)]);
    *(s32 *) (param_1 + 0x490) = *(s32 *) (param_1 + 0x490) - 1;
    if (*(s32 *) (param_1 + 0x490) > 0) {
        return;
    }
    func_0204b808(*(s8 *) (param_1 + 0x88));
    bVar1 = func_0202c748(param_1, 78);
    if (bVar1) {
        func_02032b7c(param_1);
    }
    func_0203921c(param_1);
}
