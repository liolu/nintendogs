/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_ov020_0215c1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_ov020_02157108[];
extern u8 data_ov020_02157120[];
extern u8 data_ov020_02157138[];
extern u8 data_ov020_02157150[];
extern u8 data_ov020_02157168[];
extern s32 data_ov020_02157100;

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

extern void func_ov020_02156fc8(void);
extern void func_ov020_02156f9c(void);
extern void func_ov020_02156f58(void);
extern void func_ov020_02156fbc(void);
extern void func_020fde5c(int a);
extern u32 *func_020fef00(int a, int b);
extern s32 func_020fbc50(int a, int b);
extern void func_020fbb0c(int a);
extern s32 func_020fbdb4(int a, int b);
extern void func_020fee44(void);
extern void func_020fdcac(void *a);
extern u8 *func_020fdc14(int a, void *b);
extern u32 func_020ff12c(void *a, int b);
extern u8 *func_020ff5c4(int a, int b, int c);
extern void func_020ff04c(int a, int b);
extern void func_020ff008(int a, int b);
extern void func_020ff49c(int a, int b, int c);
extern s32 func_020fbbcc(int a, int b);
extern void func_020fdf2c(int a, int b);
extern void func_020ff2a8(int a, int b);
extern void func_020ff510(int a, int b, int c);
extern void func_020ff320(int a, int b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

typedef struct {
    u16 w[2];
    u32 fn;
} Blk;

u8 *func_ov020_02156c28(int param_1) {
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

    func_020fde5c(param_1);
    puVar2      = func_020fef00(param_1, 0);
    puVar5      = func_020fef00(param_1, func_020fbc50(param_1, (int) data_ov020_02157108));
    puVar4      = func_020fef00(param_1, func_020fbc50(param_1, (int) data_ov020_02157120));
    local_38[0] = func_020fef00(param_1, func_020fbc50(param_1, (int) data_ov020_02157138));
    local_38[1] = func_020fef00(param_1, func_020fbc50(param_1, (int) data_ov020_02157150));
    func_020fbb0c(param_1);
    t                                     = func_020fbdb4(param_1, 0);
    ((Obj *) data_ov020_02157180)->unk_08 = t;
    t                                     = func_020fbdb4(param_1, 4);
    ((Obj *) data_ov020_02157180)->unk_0c = t;
    func_020fee44();
    func_020fdcac(&local_10);
    local_10.fn = (u32) func_ov020_02156fc8;
    puVar6      = func_020fdc14(param_1, &local_10);
    iVar3       = func_020ff12c(puVar6, 0);
    puVar7      = func_020ff5c4(param_1, 0x88, (int) puVar4);
    func_020ff04c(iVar3, (int) puVar7);
    puVar7 = func_020ff5c4(param_1, 0x88, (int) puVar5);
    func_020ff008((int) puVar7, (int) func_ov020_02156f9c);
    func_020ff49c((int) puVar7, param_1, 1);
    puVar10 = ((Unk1 *) puVar7)->unk_78;
    func_020fdf2c((int) puVar10, func_020fbbcc(param_1, (int) data_ov020_02157168));
    ((Unk2 *) puVar10)->unk_08 = data_ov020_02157100;
    SwapByte(0, (u8 *) puVar10);
    func_020ff04c(iVar3, (int) puVar7);
    i = 0;
    do {
        puVar7                    = func_020ff5c4(param_1, 0x88, (int) local_38[i & 1]);
        ((Unk1 *) puVar7)->unk_38 = (u32) (i * 0x64000);
        func_020ff008((int) puVar7, (int) func_ov020_02156f58);
        func_020ff04c(iVar3, (int) puVar7);
        i++;
    } while (i < 4);
    puVar7                                = func_020ff5c4(param_1, 0x88, (int) puVar2);
    ((Obj *) data_ov020_02157180)->unk_04 = (u32) puVar7;
    func_020ff04c(iVar3, (int) puVar7);
    func_020ff2a8((int) puVar7, 0x2108);
    func_020ff510((int) puVar7, param_1, 1);
    func_020ff320((int) puVar7, ((Obj *) data_ov020_02157180)->unk_0c);
    func_020ff008((int) puVar7, (int) func_ov020_02156fbc);
    return puVar6;
}
