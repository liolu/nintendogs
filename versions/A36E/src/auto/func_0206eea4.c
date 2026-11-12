/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206010c from projets/children-of-mana/src/auto/func_0206010c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_0214d3f4;
extern u32 func_02080448(void);
extern void func_0208045c(u32 s);
extern void func_0206f65c(s32 a);
extern void func_0206f6a8(s32 a);
extern u8 *func_0206f76c(void);
extern void func_0206f6c8(u32 *a);
extern void func_0206f7b8(void);
extern void func_0206f778(s32 a);
extern void func_0206f788(s32 a);
void func_0206eea4(s16 param_1, s16 param_2, u32 param_3) {
    u32 local_b0[39];
    u8 *puVar1;
    s32 iVar2;
    u32 s;

    s = func_02080448();
    if (data_0214d3f4 == 1) {
        func_0208045c(s);
        return;
    }
    data_0214d3f4 = 1;
    func_0206f65c(0);
    func_0206f6a8(0);
    puVar1                       = func_0206f76c();
    iVar2                        = 0;
    *(u32 *) puVar1              = 0;
    *(u16 *) (puVar1 + 8)        = 0;
    *(u16 *) (puVar1 + 10)       = 0;
    *(u32 *) (puVar1 + 0x10)     = 0;
    *(u32 *) (puVar1 + 0x138)    = 0;
    *(u16 *) (puVar1 + 256 + 64) = 0;
    *(u16 *) (puVar1 + 256 + 66) = 0;
    *(u32 *) (puVar1 + 0x148)    = param_3;
    do {
        iVar2                    = iVar2 + 1;
        *(u8 *) (puVar1 + 0x1d7) = 0;
        puVar1                   = puVar1 + 104;
    } while (iVar2 < 16);
    local_b0[0] = 0;
    func_0206f6c8(local_b0);
    func_0206f7b8();
    func_0206f778(param_1 - 14);
    func_0206f788(param_2 - 14);
    func_0208045c(s);
}
