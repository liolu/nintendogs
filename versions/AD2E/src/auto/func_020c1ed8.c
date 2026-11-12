/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0212180c from projets/nintendogs-shiba-friends/src/donor/func_0212180c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_020a7de0(u32 a);
extern u32 func_02061d7c(void);
extern s16 func_020a7d98(void);
extern void func_020a7dac(u32 a);
extern u32 func_020a7df4(void);
extern u32 func_020a7e04(void);
extern void func_020a7d84(u32 a);
extern void func_020b95d0(u8 *p, u32 a, u32 b, u32 c);
extern void func_020b95c4(u8 *p);
void func_020c1ed8(u8 *param_1) {
    s16 sVar1;
    u32 uVar2;
    u32 uVar3;
    u32 iVar4;
    u32 iVar5;
    u8 *r4;
    r4 = param_1 + 96;
    func_020a7de0(2);
    *(s16 *) (r4 + 4) = *(s16 *) (r4 + 4) - 1;
    if (*(s16 *) (r4 + 4) <= 0) {
        uVar2 = func_02061d7c();
        sVar1 = func_020a7d98();
        func_020a7dac((u32) (u16) (sVar1 + 0x8000));
        if ((s32) uVar2 < 0x2aaa) {
            uVar3 = func_020a7df4();
            func_020a7d84(uVar3);
        } else if ((s32) uVar2 < 0x3fff) {
            iVar4 = func_020a7df4();
            iVar5 = func_020a7e04();
            func_020a7d84((u32) ((s32) (iVar4 + iVar5) / 2));
        } else {
            uVar3 = func_020a7e04();
            func_020a7d84(uVar3);
        }
        func_020b95d0(param_1, 2, (u32) -1, 0);
        func_020b95c4(param_1);
        *(s16 *) (r4 + 4) = 0x4b0;
    }
}
