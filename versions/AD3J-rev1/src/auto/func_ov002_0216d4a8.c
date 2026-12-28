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
extern u32 func_020350a8(Obj *o, u32 a);
extern void func_0203e280(Obj *o, u32 a, u32 b);
extern u32 func_0202de70(Obj *o);
extern void func_020a1788(u32 a);
extern void func_020a150c(s32 a, s32 b);
extern void func_02028f90(Obj *o, u32 a, u32 b);
extern void func_0203e2b8(Obj *o, u32 a);
void func_ov002_0216d4a8(Obj *param_1) {
    u32 iVar1;
    iVar1 = func_020350a8(param_1, 1);
    if (iVar1 != 0) {
        func_0203e280(param_1, 1, 0);
    }
    if (param_1->f_fc > 100) {
        iVar1 = func_0202de70(param_1);
        if (iVar1 != 0) {
            func_020a1788(3);
        }
        func_020a150c((s32) param_1->f88, (s32) param_1->f_f6);
        func_02028f90(param_1, 87, 1);
        func_0203e2b8(param_1, 241);
        return;
    }
    return;
}
