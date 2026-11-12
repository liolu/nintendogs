/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02107e6c from projets/nintendogs-shiba-friends/src/donor/func_02107e6c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02154aec;
extern u8 data_0214b47c[];
extern s32 data_02148f84;
extern s32 data_02148f88;
extern s32 data_02148f90;
extern u8 *data_021538bc;
extern s32 data_02148f8c;
extern void func_02114808(s32 *a, s32 *b, s32 c, s32 d, u16 e);
void func_0210515c(void) {
    u8 *puVar2;
    s32 local_14[3];
    s16 mode;

    puVar2 = data_02154aec;
    mode   = *(s16 *) (puVar2 + 8);
    switch (mode) {
        case 0:
            goto C0;
        case 1:
            goto C1;
        case 2:
            break;
    }
    goto CALL;
C0:
    if ((u16) (*(u16 *) (data_0214b47c + 2) & 0x20) != 0) {
        *(u16 *) puVar2 = *(u16 *) puVar2 - 0x100;
    }
    if ((u16) (*(u16 *) (data_0214b47c + 2) & 0x10) != 0) {
        *(u16 *) puVar2 = *(u16 *) puVar2 + 0x100;
    }
    if ((u16) (*(u16 *) (data_0214b47c + 2) & 0x80) != 0) {
        *(s32 *) (puVar2 + 4) = *(s32 *) (puVar2 + 4) - 0x400;
        if (*(s32 *) (puVar2 + 4) < data_02148f84) {
            *(s32 *) (puVar2 + 4) = data_02148f84;
        }
    }
    if ((u16) (*(u16 *) (data_0214b47c + 2) & 0x40) != 0) {
        *(s32 *) (puVar2 + 4) = *(s32 *) (puVar2 + 4) + 0x400;
        if (*(s32 *) (puVar2 + 4) > data_02148f88) {
            *(s32 *) (puVar2 + 4) = data_02148f88;
        }
    }
    if (*(s32 *) (puVar2 + 4) < data_02148f84) {
        *(s32 *) (puVar2 + 4) = data_02148f84;
    }
    if (*(s32 *) (puVar2 + 4) > data_02148f88) {
        *(s32 *) (puVar2 + 4) = data_02148f88;
    }
    goto CALL;
C1:
    *(s32 *) (puVar2 + 4) = data_02148f90;
CALL:
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    func_02114808((s32 *) (data_02154aec + 12), local_14, data_02148f8c + *(s32 *) (data_021538bc + 12), 0, *(u16 *) puVar2);
    *(s32 *) (data_02154aec + 0x10) = *(s32 *) (puVar2 + 4);
}
