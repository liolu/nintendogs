/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov022_0215c1c8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov022_0215f5a8[];
extern u8 data_ov022_0215f5c0[];
extern u8 data_ov022_0215f5d8[];
extern u8 data_ov022_0215f5f0[];
extern u8 data_ov022_0215f608[];
extern s32 data_ov022_0215f5a0;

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

extern void func_ov022_0215f468(void);
extern void func_ov022_0215f43c(void);
extern void func_ov022_0215f3f8(void);
extern void func_ov022_0215f45c(void);
extern void func_0208eb98(int a);
extern u32 *func_0208fc3c(int a, int b);
extern s32 func_0208c4f4(int a, int b);
extern void func_0208c3e8(int a);
extern s32 func_0208c748(int a, int b);
extern void func_0208fb80(void);
extern void func_0208e9e8(void *a);
extern u8 *func_0208e950(int a, void *b);
extern u32 func_0208fe68(void *a, int b);
extern u8 *func_02090300(int a, int b, int c);
extern void func_0208fd88(int a, int b);
extern void func_0208fd44(int a, int b);
extern void func_020901d8(int a, int b, int c);
extern s32 func_0208c420(int a, int b);
extern void func_0208ec68(int a, int b);
extern void func_0208ffe4(int a, int b);
extern void func_0209024c(int a, int b, int c);
extern void func_0209005c(int a, int b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    u16 w[2];
    u32 fn;
} Blk;

u8 *func_ov022_0215f0c8(int param_1) {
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

    func_0208eb98(param_1);
    puVar2      = func_0208fc3c(param_1, 0);
    puVar5      = func_0208fc3c(param_1, func_0208c4f4(param_1, (int) data_ov022_0215f5a8));
    puVar4      = func_0208fc3c(param_1, func_0208c4f4(param_1, (int) data_ov022_0215f5c0));
    local_38[0] = func_0208fc3c(param_1, func_0208c4f4(param_1, (int) data_ov022_0215f5d8));
    local_38[1] = func_0208fc3c(param_1, func_0208c4f4(param_1, (int) data_ov022_0215f5f0));
    func_0208c3e8(param_1);
    t                                     = func_0208c748(param_1, 0);
    ((Obj *) data_ov022_0215f620)->unk_08 = t;
    t                                     = func_0208c748(param_1, 4);
    ((Obj *) data_ov022_0215f620)->unk_0c = t;
    func_0208fb80();
    func_0208e9e8(&local_10);
    local_10.fn = (u32) func_ov022_0215f468;
    puVar6      = func_0208e950(param_1, &local_10);
    iVar3       = func_0208fe68(puVar6, 0);
    puVar7      = func_02090300(param_1, 0x88, (int) puVar4);
    func_0208fd88(iVar3, (int) puVar7);
    puVar7 = func_02090300(param_1, 0x88, (int) puVar5);
    func_0208fd44((int) puVar7, (int) func_ov022_0215f43c);
    func_020901d8((int) puVar7, param_1, 1);
    puVar10 = ((Unk1 *) puVar7)->unk_78;
    func_0208ec68((int) puVar10, func_0208c420(param_1, (int) data_ov022_0215f608));
    ((Unk2 *) puVar10)->unk_08 = data_ov022_0215f5a0;
    SwapByte(0, (u8 *) puVar10);
    func_0208fd88(iVar3, (int) puVar7);
    i = 0;
    do {
        puVar7                    = func_02090300(param_1, 0x88, (int) local_38[i & 1]);
        ((Unk1 *) puVar7)->unk_38 = (u32) (i * 0x64000);
        func_0208fd44((int) puVar7, (int) func_ov022_0215f3f8);
        func_0208fd88(iVar3, (int) puVar7);
        i++;
    } while (i < 4);
    puVar7                                = func_02090300(param_1, 0x88, (int) puVar2);
    ((Obj *) data_ov022_0215f620)->unk_04 = (u32) puVar7;
    func_0208fd88(iVar3, (int) puVar7);
    func_0208ffe4((int) puVar7, 0x2108);
    func_0209024c((int) puVar7, param_1, 1);
    func_0209005c((int) puVar7, ((Obj *) data_ov022_0215f620)->unk_0c);
    func_0208fd44((int) puVar7, (int) func_ov022_0215f45c);
    return puVar6;
}
