/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov021_0215c1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov021_021582c8[];
extern u8 data_ov021_021582e0[];
extern u8 data_ov021_021582f8[];
extern u8 data_ov021_02158310[];
extern u8 data_ov021_02158328[];
extern s32 data_ov021_021582c0;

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

extern void func_ov021_02158188(void);
extern void func_ov021_0215815c(void);
extern void func_ov021_02158118(void);
extern void func_ov021_0215817c(void);
extern void func_020c3cfc(int a);
extern u32 *func_020c4da0(int a, int b);
extern s32 func_020c1af0(int a, int b);
extern void func_020c19ac(int a);
extern s32 func_020c1c54(int a, int b);
extern void func_020c4ce4(void);
extern void func_020c3b4c(void *a);
extern u8 *func_020c3ab4(int a, void *b);
extern u32 func_020c4fcc(void *a, int b);
extern u8 *func_020c5464(int a, int b, int c);
extern void func_020c4eec(int a, int b);
extern void func_020c4ea8(int a, int b);
extern void func_020c533c(int a, int b, int c);
extern s32 func_020c1a6c(int a, int b);
extern void func_020c3dcc(int a, int b);
extern void func_020c5148(int a, int b);
extern void func_020c53b0(int a, int b, int c);
extern void func_020c51c0(int a, int b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    u16 w[2];
    u32 fn;
} Blk;

u8 *func_ov021_02157de8(int param_1) {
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

    func_020c3cfc(param_1);
    puVar2      = func_020c4da0(param_1, 0);
    puVar5      = func_020c4da0(param_1, func_020c1af0(param_1, (int) data_ov021_021582c8));
    puVar4      = func_020c4da0(param_1, func_020c1af0(param_1, (int) data_ov021_021582e0));
    local_38[0] = func_020c4da0(param_1, func_020c1af0(param_1, (int) data_ov021_021582f8));
    local_38[1] = func_020c4da0(param_1, func_020c1af0(param_1, (int) data_ov021_02158310));
    func_020c19ac(param_1);
    t                                     = func_020c1c54(param_1, 0);
    ((Obj *) data_ov021_02158340)->unk_08 = t;
    t                                     = func_020c1c54(param_1, 4);
    ((Obj *) data_ov021_02158340)->unk_0c = t;
    func_020c4ce4();
    func_020c3b4c(&local_10);
    local_10.fn = (u32) func_ov021_02158188;
    puVar6      = func_020c3ab4(param_1, &local_10);
    iVar3       = func_020c4fcc(puVar6, 0);
    puVar7      = func_020c5464(param_1, 0x88, (int) puVar4);
    func_020c4eec(iVar3, (int) puVar7);
    puVar7 = func_020c5464(param_1, 0x88, (int) puVar5);
    func_020c4ea8((int) puVar7, (int) func_ov021_0215815c);
    func_020c533c((int) puVar7, param_1, 1);
    puVar10 = ((Unk1 *) puVar7)->unk_78;
    func_020c3dcc((int) puVar10, func_020c1a6c(param_1, (int) data_ov021_02158328));
    ((Unk2 *) puVar10)->unk_08 = data_ov021_021582c0;
    SwapByte(0, (u8 *) puVar10);
    func_020c4eec(iVar3, (int) puVar7);
    i = 0;
    do {
        puVar7                    = func_020c5464(param_1, 0x88, (int) local_38[i & 1]);
        ((Unk1 *) puVar7)->unk_38 = (u32) (i * 0x64000);
        func_020c4ea8((int) puVar7, (int) func_ov021_02158118);
        func_020c4eec(iVar3, (int) puVar7);
        i++;
    } while (i < 4);
    puVar7                                = func_020c5464(param_1, 0x88, (int) puVar2);
    ((Obj *) data_ov021_02158340)->unk_04 = (u32) puVar7;
    func_020c4eec(iVar3, (int) puVar7);
    func_020c5148((int) puVar7, 0x2108);
    func_020c53b0((int) puVar7, param_1, 1);
    func_020c51c0((int) puVar7, ((Obj *) data_ov021_02158340)->unk_0c);
    func_020c4ea8((int) puVar7, (int) func_ov021_0215817c);
    return puVar6;
}
