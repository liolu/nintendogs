/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02106bcc from projets/nintendogs-shiba-friends/src/donor/func_02106bcc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_021592cc;
extern s32 func_020038b8(s32 *p, s32 a);
extern u32 func_02080e7c(void);
extern void *func_0208d980(s32 *p);
extern void func_0208d8c8(u32 a);
extern void func_020bcd84(void);
extern void func_020bc440(void);
extern void func_02006700(s32 a, u32 b);
s32 func_020bccb8(s32 *param_1) {
    s32 iVar1;
    s32 iVar4;
    u32 uVar6;
    void *puVar5;

    iVar4                              = func_020038b8(param_1, 0x38);
    *(s32 *) &data_021592cc            = iVar4;
    uVar6                              = func_02080e7c();
    iVar4                              = 0;
    *(s32 *) (*(u8 **) &data_021592cc) = (s32) uVar6;
    do {
        *(s32 *) ((*(u8 **) &data_021592cc) + iVar4 * 4 + 4) = 0;
        iVar4                                                = (s16) (iVar4 + 1);
    } while (iVar4 < 7);
    *(u16 *) ((*(u8 **) &data_021592cc) + 0x20)                   = 0;
    *(s16 *) ((*(u8 **) &data_021592cc) + 0x22)                   = -1;
    *(u16 *) ((*(u8 **) &data_021592cc) + 0x2c)                   = 0;
    *(u32 *) ((*(u8 **) &data_021592cc) + 0x24)                   = 0;
    puVar5                                                        = func_0208d980(param_1);
    *(void **) ((*(u8 **) &data_021592cc) + 0x28)                 = puVar5;
    *(u32 *) (*(u8 **) ((*(u8 **) &data_021592cc) + 0x28) + 0x2c) = (u32) func_020bcd84;
    func_0208d8c8(*(u32 *) ((*(u8 **) &data_021592cc) + 0x28));
    func_02006700(8, (u32) func_020bc440);
    return *(s32 *) &data_021592cc;
}
