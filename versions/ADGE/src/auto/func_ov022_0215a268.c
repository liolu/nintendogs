/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov022_0215c1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov022_0215a7c0;
extern s32 data_ov022_0215a740;
extern u8 data_ov022_0215a748[];
extern u8 data_ov022_0215a760[];
extern u8 data_ov022_0215a778[];
extern u8 data_ov022_0215a790[];
extern u8 data_ov022_0215a7a8[];
extern void func_ov022_0215a608(void);
extern void func_ov022_0215a5dc(void);
extern void func_ov022_0215a598(void);
extern void func_ov022_0215a5fc(void);
extern void func_020c9304(int a);
extern u32 *func_020ca3a8(int a, int b);
extern s32 func_020c7020(int a, int b);
extern void func_020c6edc(int a);
extern s32 func_020c7184(int a, int b);
extern void func_020ca2ec(void);
extern void func_020c9154(void *a);
extern u8 *func_020c90bc(int a, void *b);
extern u32 func_020ca5d4(void *a, int b);
extern u8 *func_020caa6c(int a, int b, int c);
extern void func_020ca4f4(int a, int b);
extern void func_020ca4b0(int a, int b);
extern void func_020ca944(int a, int b, int c);
extern s32 func_020c6f9c(int a, int b);
extern void func_020c93d4(int a, int b);
extern void func_020ca750(int a, int b);
extern void func_020ca9b8(int a, int b, int c);
extern void func_020ca7c8(int a, int b);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

typedef struct {
    u16 w[2];
    u32 fn;
} Blk;

u8 *func_ov022_0215a268(int param_1)
{
    u32 *puVar5;
    s32 t;
    u32 *local_38[2];
    u8 *puVar7;
    u8 *puVar6;
    u8 *puVar10;
    s32 iVar3;
    u32 *puVar4;
    s16 i;
    Blk local_10;
    u32 *puVar2;

    func_020c9304(param_1);
    puVar2 = func_020ca3a8(param_1, 0);
    puVar5 = func_020ca3a8(param_1, func_020c7020(param_1, (int)data_ov022_0215a748));
    puVar4 = func_020ca3a8(param_1, func_020c7020(param_1, (int)data_ov022_0215a760));
    local_38[0] = func_020ca3a8(param_1, func_020c7020(param_1, (int)data_ov022_0215a778));
    local_38[1] = func_020ca3a8(param_1, func_020c7020(param_1, (int)data_ov022_0215a790));
    func_020c6edc(param_1);
    t = func_020c7184(param_1, 0);
    *(s32 *)(data_ov022_0215a7c0 + 8) = t;
    t = func_020c7184(param_1, 4);
    *(s32 *)(data_ov022_0215a7c0 + 0xc) = t;
    func_020ca2ec();
    func_020c9154(&local_10);
    local_10.fn = (u32)func_ov022_0215a608;
    puVar6 = func_020c90bc(param_1, &local_10);
    iVar3 = func_020ca5d4(puVar6, 0);
    puVar7 = func_020caa6c(param_1, 0x88, (int)puVar4);
    func_020ca4f4(iVar3, (int)puVar7);
    puVar7 = func_020caa6c(param_1, 0x88, (int)puVar5);
    func_020ca4b0((int)puVar7, (int)func_ov022_0215a5dc);
    func_020ca944((int)puVar7, param_1, 1);
    puVar10 = *(u8 **)(puVar7 + 0x78);
    func_020c93d4((int)puVar10, func_020c6f9c(param_1, (int)data_ov022_0215a7a8));
    *(s32 *)(puVar10 + 8) = data_ov022_0215a740;
    SwapByte(0, (vu8 *)puVar10);
    func_020ca4f4(iVar3, (int)puVar7);
    i = 0;
    do {
        puVar7 = func_020caa6c(param_1, 0x88, (int)local_38[i & 1]);
        *(u32 *)(puVar7 + 0x38) = (u32)(i * 0x64000);
        func_020ca4b0((int)puVar7, (int)func_ov022_0215a598);
        func_020ca4f4(iVar3, (int)puVar7);
        i++;
    } while (i < 4);
    puVar7 = func_020caa6c(param_1, 0x88, (int)puVar2);
    *(u32 *)(data_ov022_0215a7c0 + 4) = (u32)puVar7;
    func_020ca4f4(iVar3, (int)puVar7);
    func_020ca750((int)puVar7, 0x2108);
    func_020ca9b8((int)puVar7, param_1, 1);
    func_020ca7c8((int)puVar7, *(s32 *)(data_ov022_0215a7c0 + 0xc));
    func_020ca4b0((int)puVar7, (int)func_ov022_0215a5fc);
    return puVar6;
}
