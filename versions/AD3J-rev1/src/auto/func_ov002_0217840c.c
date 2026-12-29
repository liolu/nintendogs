/* compiler: 1.2/base */
/* func_ov003_0217c750 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_02034f40(u32 p);
extern s32 func_0202cd14(u32 a, u32 b, s32 c, u32 d);
extern void func_0202f8a4(u32 p);
void func_ov002_0217840c(u32 param_1) {
    s32 iVar1;
    if (*(u16 *) (param_1 + 0x10a) <= 30) {
        return;
    }
    iVar1 = func_02034f40(param_1);
    iVar1 = func_0202cd14(param_1, 0, iVar1, 1);
    if (iVar1 == 0) {
        func_0202f8a4(param_1);
    }
}
