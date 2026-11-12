/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ae8a0 from projets/nintendogs-shiba-friends/src/donor/func_020ae8a0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021538d8;
extern u32 func_020aa9f4(u8 *p);
extern u32 func_020e4980(void);
extern u32 func_020e4904(void);
extern void func_020aaa40(u8 *p, int a);
extern void func_020aa974(u8 *p, int a);
extern void func_020e4944(void);
extern u32 func_0209cd6c(u32 a);
extern u32 func_020e4924(void);
extern u32 func_020aab68(u8 *p);
u32 func_020ae8a0(u8 *param_1) {
    s16 sVar1;
    u32 iVar3;
    u32 uVar4;
    u32 t;

    sVar1 = *(s16 *) (param_1 + 0x2e);
    switch (sVar1) {
        case 0:
            return func_020aa9f4(param_1);
        case 1:
            iVar3 = func_020e4980();
            if (iVar3 == 0) {
                return iVar3;
            }
            uVar4 = func_020e4904();
            switch (uVar4) {
                case 1:
                    *(u32 *) (data_021538d8 + 0x20) = *(u32 *) (data_021538d8 + 0x20) | 2;
                    func_020aaa40(param_1, 4);
                    func_020aa974(param_1, 0);
                    func_020e4944();
                    return func_0209cd6c(0x4c);
                case 2:
                    return uVar4;
                case 3:
                    return uVar4;
            }
            return uVar4;
        case 4:
            t = func_020e4924();
            if (t == 0) {
                return t;
            }
            return func_020aab68(param_1);
    }
    return (u32) param_1;
}
