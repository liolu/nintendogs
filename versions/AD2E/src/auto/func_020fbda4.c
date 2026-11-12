/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d7dac from projets/nintendogs-shiba-friends/src/donor/func_020d7dac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern void func_01ffdb08(s32 a);
extern s32 func_020b0f74(u8 *p, s32 a);
extern void func_020afb54(u8 *p, s32 a);
void func_020fbda4(u8 *param_1, s32 param_2) {
    s32 iVar1;

    func_01ffdb08(param_2);
    iVar1 = func_020b0f74(param_1, param_2);
    if (iVar1 == 0) {
        return;
    }
    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            return;
        case 1:
            func_020afb54(param_1, param_2);
            return;
        case 4:
            return;
    }
}
