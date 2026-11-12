/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ecc98 from projets/nintendogs-shiba-friends/src/donor/func_020ecc98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02158ffc;
extern u32 data_02159004;
extern void func_0207136c(u8 *p, s32 v);
extern void func_02073738(u8 *p, s32 a, s32 b);
extern void func_02071190(u8 *p, s32 a, s32 b);
extern void func_02071260(u8 *p, s32 a, s32 b);
void func_0209df94(s32 param_1, s32 param_2) {
    s32 lim;
    u8 *pA;
    u8 *pB;
    s32 iVar4;
    s32 sh;
    s32 iVar3;
    s32 v;

    pA = (u8 *) &data_02158ffc;
    pB = (u8 *) &data_02159004;
    if (param_2 != 0) {
        if (*(u32 *) pA != 0) {
            func_0207136c(pA, 0);
        }
        if (*(u32 *) (pA + 0x4c) == 0) {
            func_02073738(pB, 48, 8);
            *(u32 *) (pA + 0x4c) = 1;
        }
        lim   = 10000;
        iVar4 = 40;
        iVar3 = 2;
        sh    = 6;
    } else {
        if (*(u32 *) pB == 0) {
            if (param_1 > 0) {
                func_02073738(pB, 48, 10);
            } else {
                if (param_1 < 0) {
                    func_02073738(pB, 48, 11);
                }
            }
        }
        lim   = 10000;
        iVar4 = 10;
        iVar3 = 3;
        sh    = 6;
    }
    if (*(u32 *) pB != 0) {
        if (param_1 < 0) {
            param_1 = -param_1;
        }
        if (param_1 > lim) {
            param_1 = lim;
        }
        func_02071190(pB, 0xffff, param_1 >> iVar3);
        v = iVar4 + (param_1 >> sh);
        if (127 < v) {
            v = 127;
        }
        func_02071260(pB, v, 0);
    }
    *(u32 *) (pA + 0x50) = 1;
}
