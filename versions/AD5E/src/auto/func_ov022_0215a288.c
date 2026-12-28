/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov022_0215c1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov022_0215a768[];
extern u8 data_ov022_0215a780[];
extern u8 data_ov022_0215a798[];
extern u8 data_ov022_0215a7b0[];
extern u8 data_ov022_0215a7c8[];
extern s32 data_ov022_0215a760;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    u8 unk_3c[0x3c];
    u8 *unk_78;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

extern void func_ov022_0215a628(void);
extern void func_ov022_0215a5fc(void);
extern void func_ov022_0215a5b8(void);
extern void func_ov022_0215a61c(void);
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

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    u16 w[2];
    u32 fn;
} Blk;

u8 *func_ov022_0215a288(int param_1) {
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
    puVar2      = func_020ca3a8(param_1, 0);
    puVar5      = func_020ca3a8(param_1, func_020c7020(param_1, (int) data_ov022_0215a768));
    puVar4      = func_020ca3a8(param_1, func_020c7020(param_1, (int) data_ov022_0215a780));
    local_38[0] = func_020ca3a8(param_1, func_020c7020(param_1, (int) data_ov022_0215a798));
    local_38[1] = func_020ca3a8(param_1, func_020c7020(param_1, (int) data_ov022_0215a7b0));
    func_020c6edc(param_1);
    t                                     = func_020c7184(param_1, 0);
    ((Obj *) data_ov022_0215a7e0)->unk_08 = t;
    t                                     = func_020c7184(param_1, 4);
    ((Obj *) data_ov022_0215a7e0)->unk_0c = t;
    func_020ca2ec();
    func_020c9154(&local_10);
    local_10.fn = (u32) func_ov022_0215a628;
    puVar6      = func_020c90bc(param_1, &local_10);
    iVar3       = func_020ca5d4(puVar6, 0);
    puVar7      = func_020caa6c(param_1, 0x88, (int) puVar4);
    func_020ca4f4(iVar3, (int) puVar7);
    puVar7 = func_020caa6c(param_1, 0x88, (int) puVar5);
    func_020ca4b0((int) puVar7, (int) func_ov022_0215a5fc);
    func_020ca944((int) puVar7, param_1, 1);
    puVar10 = ((Unk1 *) puVar7)->unk_78;
    func_020c93d4((int) puVar10, func_020c6f9c(param_1, (int) data_ov022_0215a7c8));
    ((Unk2 *) puVar10)->unk_08 = data_ov022_0215a760;
    SwapByte(0, (u8 *) puVar10);
    func_020ca4f4(iVar3, (int) puVar7);
    i = 0;
    do {
        puVar7                    = func_020caa6c(param_1, 0x88, (int) local_38[i & 1]);
        ((Unk1 *) puVar7)->unk_38 = (u32) (i * 0x64000);
        func_020ca4b0((int) puVar7, (int) func_ov022_0215a5b8);
        func_020ca4f4(iVar3, (int) puVar7);
        i++;
    } while (i < 4);
    puVar7                                = func_020caa6c(param_1, 0x88, (int) puVar2);
    ((Obj *) data_ov022_0215a7e0)->unk_04 = (u32) puVar7;
    func_020ca4f4(iVar3, (int) puVar7);
    func_020ca750((int) puVar7, 0x2108);
    func_020ca9b8((int) puVar7, param_1, 1);
    func_020ca7c8((int) puVar7, ((Obj *) data_ov022_0215a7e0)->unk_0c);
    func_020ca4b0((int) puVar7, (int) func_ov022_0215a61c);
    return puVar6;
}
