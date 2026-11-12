/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211abb0 from projets/nintendogs-shiba-friends/src/donor/func_0211abb0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_0215a064;
extern u32 func_02116da0(u8 *p);
extern u32 func_020e1544(void);
extern u32 func_020e14c4(void);
extern void func_02116dec(u8 *p, int a);
extern void func_02116d20(u8 *p, int a);
extern void func_020e1508(void);
extern u32 func_0208df28(u32 a);
extern u32 func_020e14e8(void);
extern u32 func_02116f14(u8 *p);
u32 func_0211abb0(u8 *param_1) {
    s16 sVar1;
    u32 iVar3;
    u32 uVar4;
    u32 t;

    sVar1 = *(s16 *) (param_1 + 0x2e);
    switch (sVar1) {
        case 0:
            return func_02116da0(param_1);
        case 1:
            iVar3 = func_020e1544();
            if (iVar3 == 0) {
                return iVar3;
            }
            uVar4 = func_020e14c4();
            switch (uVar4) {
                case 1:
                    *(u32 *) (data_0215a064 + 0x20) = *(u32 *) (data_0215a064 + 0x20) | 2;
                    func_02116dec(param_1, 4);
                    func_02116d20(param_1, 0);
                    func_020e1508();
                    return func_0208df28(0x4c);
                case 2:
                    return uVar4;
                case 3:
                    return uVar4;
            }
            return uVar4;
        case 4:
            t = func_020e14e8();
            if (t == 0) {
                return t;
            }
            return func_02116f14(param_1);
    }
    return (u32) param_1;
}
