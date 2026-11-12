/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a0258 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020a0258.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02153508;
extern u32 data_02153618;
extern void func_02071890(u32 a, s32 b);
extern u16 func_02071968(u32 a);
extern void func_02072724(u32 a, u32 b);
extern void func_02072ab0(u8 *a, u32 b);
void func_0209d5e8(u32 param_1) {
    u8 *obj;
    u8 *piVar2;
    u32 piVar4;

    obj    = (u8 *) &data_02153508;
    piVar2 = (u8 *) &data_02153618;
    piVar4 = *(u32 *) (obj + 4);
    if (param_1 == 0xffffffff) {
        return;
    }
    if (*(s16 *) (obj + 22) != -1) {
        func_02071890(piVar4, *(s16 *) (obj + 22));
    }
    *(u16 *) (obj + 22) = func_02071968(piVar4);
    func_02072724(param_1, piVar4);
    func_02072ab0(piVar2, param_1);
    *(u32 *) (piVar2 + 12) = 1;
}
