/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov022_0215c1c8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov022_0215c508[];
extern u8 data_ov022_0215c520[];
extern u8 data_ov022_0215c538[];
extern u8 data_ov022_0215c550[];
extern u8 data_ov022_0215c568[];
extern s32 data_ov022_0215c500;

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

extern void func_ov022_0215c3c8(void);
extern void func_ov022_0215c39c(void);
extern void func_ov022_0215c358(void);
extern void func_ov022_0215c3bc(void);
extern void func_020b4e80(int a);
extern u32 *func_020b5f24(int a, int b);
extern s32 func_020b260c(int a, int b);
extern void func_020b2500(int a);
extern s32 func_020b2860(int a, int b);
extern void func_020b5e68(void);
extern void func_020b4cd0(void *a);
extern u8 *func_020b4c38(int a, void *b);
extern u32 func_020b6150(void *a, int b);
extern u8 *func_020b65e8(int a, int b, int c);
extern void func_020b6070(int a, int b);
extern void func_020b602c(int a, int b);
extern void func_020b64c0(int a, int b, int c);
extern s32 func_020b2538(int a, int b);
extern void func_020b4f50(int a, int b);
extern void func_020b62cc(int a, int b);
extern void func_020b6534(int a, int b, int c);
extern void func_020b6344(int a, int b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    u16 w[2];
    u32 fn;
} Blk;

u8 *func_ov022_0215c028(int param_1) {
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

    func_020b4e80(param_1);
    puVar2      = func_020b5f24(param_1, 0);
    puVar5      = func_020b5f24(param_1, func_020b260c(param_1, (int) data_ov022_0215c508));
    puVar4      = func_020b5f24(param_1, func_020b260c(param_1, (int) data_ov022_0215c520));
    local_38[0] = func_020b5f24(param_1, func_020b260c(param_1, (int) data_ov022_0215c538));
    local_38[1] = func_020b5f24(param_1, func_020b260c(param_1, (int) data_ov022_0215c550));
    func_020b2500(param_1);
    t                                     = func_020b2860(param_1, 0);
    ((Obj *) data_ov022_0215c580)->unk_08 = t;
    t                                     = func_020b2860(param_1, 4);
    ((Obj *) data_ov022_0215c580)->unk_0c = t;
    func_020b5e68();
    func_020b4cd0(&local_10);
    local_10.fn = (u32) func_ov022_0215c3c8;
    puVar6      = func_020b4c38(param_1, &local_10);
    iVar3       = func_020b6150(puVar6, 0);
    puVar7      = func_020b65e8(param_1, 0x88, (int) puVar4);
    func_020b6070(iVar3, (int) puVar7);
    puVar7 = func_020b65e8(param_1, 0x88, (int) puVar5);
    func_020b602c((int) puVar7, (int) func_ov022_0215c39c);
    func_020b64c0((int) puVar7, param_1, 1);
    puVar10 = ((Unk1 *) puVar7)->unk_78;
    func_020b4f50((int) puVar10, func_020b2538(param_1, (int) data_ov022_0215c568));
    ((Unk2 *) puVar10)->unk_08 = data_ov022_0215c500;
    SwapByte(0, (u8 *) puVar10);
    func_020b6070(iVar3, (int) puVar7);
    i = 0;
    do {
        puVar7                    = func_020b65e8(param_1, 0x88, (int) local_38[i & 1]);
        ((Unk1 *) puVar7)->unk_38 = (u32) (i * 0x64000);
        func_020b602c((int) puVar7, (int) func_ov022_0215c358);
        func_020b6070(iVar3, (int) puVar7);
        i++;
    } while (i < 4);
    puVar7                                = func_020b65e8(param_1, 0x88, (int) puVar2);
    ((Obj *) data_ov022_0215c580)->unk_04 = (u32) puVar7;
    func_020b6070(iVar3, (int) puVar7);
    func_020b62cc((int) puVar7, 0x2108);
    func_020b6534((int) puVar7, param_1, 1);
    func_020b6344((int) puVar7, ((Obj *) data_ov022_0215c580)->unk_0c);
    func_020b602c((int) puVar7, (int) func_ov022_0215c3bc);
    return puVar6;
}
