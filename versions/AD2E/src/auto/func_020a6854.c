/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02106bcc from projets/nintendogs-shiba-friends/src/donor/func_02106bcc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_021555f8;
extern s32 func_020038a8(s32 *p, s32 a);
extern u32 func_02080978(void);
extern void *func_020c8b58(s32 *p);
extern void func_020c8aa0(u32 a);
extern void func_020a6920(void);
extern void func_020a5fdc(void);
extern void func_020066f0(s32 a, u32 b);
s32 func_020a6854(s32 *param_1) {
    s32 iVar1;
    s32 iVar4;
    u32 uVar6;
    void *puVar5;

    iVar4                              = func_020038a8(param_1, 0x38);
    *(s32 *) &data_021555f8            = iVar4;
    uVar6                              = func_02080978();
    iVar4                              = 0;
    *(s32 *) (*(u8 **) &data_021555f8) = (s32) uVar6;
    do {
        *(s32 *) ((*(u8 **) &data_021555f8) + iVar4 * 4 + 4) = 0;
        iVar4                                                = (s16) (iVar4 + 1);
    } while (iVar4 < 7);
    *(u16 *) ((*(u8 **) &data_021555f8) + 0x20)                   = 0;
    *(s16 *) ((*(u8 **) &data_021555f8) + 0x22)                   = -1;
    *(u16 *) ((*(u8 **) &data_021555f8) + 0x2c)                   = 0;
    *(u32 *) ((*(u8 **) &data_021555f8) + 0x24)                   = 0;
    puVar5                                                        = func_020c8b58(param_1);
    *(void **) ((*(u8 **) &data_021555f8) + 0x28)                 = puVar5;
    *(u32 *) (*(u8 **) ((*(u8 **) &data_021555f8) + 0x28) + 0x2c) = (u32) func_020a6920;
    func_020c8aa0(*(u32 *) ((*(u8 **) &data_021555f8) + 0x28));
    func_020066f0(8, (u32) func_020a5fdc);
    return *(s32 *) &data_021555f8;
}
