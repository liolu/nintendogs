/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b1778 from projets/nintendogs-shiba-friends/src/donor/func_020b1778.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021592a8;
extern u32 func_020ad8e4(u8 *p);
extern u32 func_02107fb4(void);
extern u32 func_02107f34(void);
extern void func_020ad930(u8 *p, int a);
extern void func_020ad864(u8 *p, int a);
extern void func_02107f78(void);
extern u32 func_0209fadc(u32 a);
extern u32 func_02107f58(void);
extern u32 func_020ada58(u8 *p);
u32 func_020b1778(u8 *param_1) {
    s16 sVar1;
    u32 iVar3;
    u32 uVar4;
    u32 t;

    sVar1 = *(s16 *) (param_1 + 0x2e);
    switch (sVar1) {
        case 0:
            return func_020ad8e4(param_1);
        case 1:
            iVar3 = func_02107fb4();
            if (iVar3 == 0) {
                return iVar3;
            }
            uVar4 = func_02107f34();
            switch (uVar4) {
                case 1:
                    *(u32 *) (data_021592a8 + 0x20) = *(u32 *) (data_021592a8 + 0x20) | 2;
                    func_020ad930(param_1, 4);
                    func_020ad864(param_1, 0);
                    func_02107f78();
                    return func_0209fadc(0x4c);
                case 2:
                    return uVar4;
                case 3:
                    return uVar4;
            }
            return uVar4;
        case 4:
            t = func_02107f58();
            if (t == 0) {
                return t;
            }
            return func_020ada58(param_1);
    }
    return (u32) param_1;
}
