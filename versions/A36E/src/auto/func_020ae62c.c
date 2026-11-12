/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ae62c from projets/nintendogs-shiba-friends/src/donor/func_020ae62c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_020aebd8(void);
extern u32 func_02080198(void);
extern void func_020ae730(void);
void func_020ae62c(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    switch (*(u16 *) (param_1 + 4)) {
        case 0:
            *(u16 *) (param_1 + 4) = 0x500;
            *(u16 *) (param_1 + 6) = 0;
            return;
        case 0x500:
            *(s16 *) (param_1 + 6) = *(s16 *) (param_1 + 6) + 1;
            if (*(s16 *) (param_1 + 6) > 30) {
                func_020aebd8();
            }
            iVar1 = *(s16 *) (param_1 + 6);
            if (iVar1 >= 30 && iVar1 % 30 == 0) {
                uVar2                     = func_02080198();
                *(s16 *) (param_1 + 0x1c) = (s16) ((((u32) (u16) (uVar2 * 0x10dcd + 1)) * 21u) >> 16);
            }
            if (*(s16 *) (param_1 + 0x1c) > 0) {
                *(s16 *) (param_1 + 0x1c) = *(s16 *) (param_1 + 0x1c) - 1;
            }
            if (*(s16 *) (param_1 + 0x1c) == 0) {
                *(s16 *) (param_1 + 0x1c) = -1;
                func_020ae730();
            }
            if (*(s16 *) (param_1 + 6) > 200) {
                *(u16 *) (param_1 + 4)   = 1;
                *(u32 *) (param_1 + 0xc) = 1;
            }
            return;
    }
}
