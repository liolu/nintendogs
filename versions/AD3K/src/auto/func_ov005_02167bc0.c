/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02169b20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov005_0216ad24[];
extern u8 data_ov005_0216ad28[];
extern u8 data_ov005_0216ad40[];
extern u8 data_ov005_0216ad54[];
extern u8 data_ov005_0216ad58[];
extern u8 data_ov005_0216ad6c[];

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern u8 data_ov005_0216ae04[];
extern u8 *func_020869ec(u8 *p, u32 n);
extern void func_0208f7ac(u8 *p);
extern void func_0208fd44(u8 *p, u32 fn);
extern void func_ov005_02166530(u8 *p);
extern u8 *func_0208cfcc(u8 *p, u32 a, u32 b);
extern void func_0205a120(u8 *dst, u32 n, u8 *src, u8 *src2);
extern u32 func_02079698(u8 *p);
extern u8 *func_0208fc3c(u8 *p, u32 a);
extern u32 func_02073d0c(u32 a, u32 b);
extern void func_020796ec(u8 *p);
extern u8 *func_02090300(u8 *p, u32 a, u32 b);
extern void func_0208fd88(u8 *p, u32 a);
extern void func_020738b4(u32 a, u32 b, u32 c);
extern void func_020901d8(u8 *p, u8 *q, u32 a);
extern void func_0208ec68(u8 *p, u32 a);
extern void func_02089834(u32 idx, u32 fn);
extern void func_ov005_0216717c(void);
extern void func_ov005_02167168(void);

s32 func_ov005_02167bc0(u8 *param_1) {

    u8 *puVar3;
    u8 *puVar4;
    u8 *puVar5;
    u8 *puVar7;
    s32 iVar9;
    u8 acStack_50[64];
    if (*(u8 **) data_ov005_0216ae04 != 0) {
        return (s32) * (u8 **) data_ov005_0216ae04;
    }
    puVar3                       = func_020869ec(param_1, 0x90);
    *(u8 **) data_ov005_0216ae04 = puVar3;
    func_0208f7ac(puVar3);
    func_0208fd44(*(u8 **) data_ov005_0216ae04, (u32) func_ov005_0216717c);

    *(s16 *) (*(u8 **) data_ov005_0216ae04 + 0x24) = -1;
    iVar9                                          = 0;
    do {
        *(u32 *) (*(u8 **) data_ov005_0216ae04 + iVar9 * 4 + 0x60) = 0;
        iVar9                                                      = (s16) (iVar9 + 1);
    } while (iVar9 < 6);
    func_ov005_02166530(param_1);
    puVar4 = func_0208cfcc(param_1, (u32) data_ov005_0216ad24, (u32) data_ov005_0216ad28);
    func_0205a120(acStack_50, 0x40, data_ov005_0216ad40, data_ov005_0216ad54);
    iVar9                                          = (s32) func_02079698(acStack_50);
    puVar5                                         = func_0208fc3c(param_1, (u32) iVar9);
    *(u8 **) (*(u8 **) data_ov005_0216ae04 + 0x7c) = puVar5;
    func_0205a120(acStack_50, 0x40, data_ov005_0216ad58, data_ov005_0216ad6c);
    iVar9                                          = (s32) func_02079698(acStack_50);
    iVar9                                          = (s32) func_02073d0c((u32) iVar9, 0);
    *(s32 *) (*(u8 **) data_ov005_0216ae04 + 0x80) = iVar9;
    func_020796ec(puVar4);
    puVar7 = func_02090300(param_1, 0x88, (u32) * (u8 **) (*(u8 **) data_ov005_0216ae04 + 0x7c));
    *(u8 **) (*(u8 **) data_ov005_0216ae04 + 0x84) = puVar7;
    func_0208fd88(*(u8 **) data_ov005_0216ae04, (u32) * (u8 **) (*(u8 **) data_ov005_0216ae04 + 0x84));
    func_020738b4((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_0216ae04 + 0x84) + 0x1c) + 8), 1, 0x1f0000);
    func_020738b4((u32) * (u8 **) (*(u8 **) (*(u8 **) (*(u8 **) data_ov005_0216ae04 + 0x84) + 0x1c) + 8), 1, 0x3f000000);
    func_020901d8(*(u8 **) (*(u8 **) data_ov005_0216ae04 + 0x84), param_1, 1);
    puVar3 = *(u8 **) (*(u8 **) (*(u8 **) data_ov005_0216ae04 + 0x84) + 0x78);
    func_0208ec68(puVar3, (u32) * (u8 **) (*(u8 **) data_ov005_0216ae04 + 0x80));
    SwapByte(0, (u8 *) puVar3);
    ((Obj *) puVar3)->unk_08 = 0x1000;
    func_02089834(0xb, (u32) func_ov005_02167168);
    return (s32) * (u8 **) data_ov005_0216ae04;
}
