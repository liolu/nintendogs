/* compiler: 1.2/base */
/* func_ov003_021718d8 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u8 p0[0x88];
    s8 f88;
    u8 p1[0x6d];
    s16 f_f6;
    u8 p2[0x12];
    u16 f_fc;
} Obj;
extern u32 func_0203ea20(Obj *o, u32 a);
extern void func_02047bf8(Obj *o, u32 a, u32 b);
extern u32 func_020377e8(Obj *o);
extern void func_020dc2c4(u32 a);
extern void func_020dc090(s32 a, s32 b);
extern void func_02032908(Obj *o, u32 a, u32 b);
extern void func_02047c30(Obj *o, u32 a);
void func_ov002_0216c2e8(Obj *param_1) {
    u32 iVar1;
    iVar1 = func_0203ea20(param_1, 1);
    if (iVar1 != 0) {
        func_02047bf8(param_1, 1, 0);
    }
    if (param_1->f_fc > 100) {
        iVar1 = func_020377e8(param_1);
        if (iVar1 != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s32) param_1->f88, (s32) param_1->f_f6);
        func_02032908(param_1, 87, 1);
        func_02047c30(param_1, 241);
        return;
    }
    return;
}
