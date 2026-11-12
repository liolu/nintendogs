/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02107e6c from projets/nintendogs-shiba-friends/src/donor/func_02107e6c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021592d0;
extern u8 data_0214eefc[];
extern s32 data_021427a8;
extern s32 data_021427ac;
extern s32 data_021427b4;
extern u8 *data_0215928c;
extern s32 data_021427b0;
extern void func_020cdc70(s32 *a, s32 *b, s32 c, s32 d, u16 e);
void func_020bdf58(void) {
    u8 *puVar2;
    s32 local_14[3];
    s16 mode;

    puVar2 = data_021592d0;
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
    if ((u16) (*(u16 *) (data_0214eefc + 2) & 0x20) != 0) {
        *(u16 *) puVar2 = *(u16 *) puVar2 - 0x100;
    }
    if ((u16) (*(u16 *) (data_0214eefc + 2) & 0x10) != 0) {
        *(u16 *) puVar2 = *(u16 *) puVar2 + 0x100;
    }
    if ((u16) (*(u16 *) (data_0214eefc + 2) & 0x80) != 0) {
        *(s32 *) (puVar2 + 4) = *(s32 *) (puVar2 + 4) - 0x400;
        if (*(s32 *) (puVar2 + 4) < data_021427a8) {
            *(s32 *) (puVar2 + 4) = data_021427a8;
        }
    }
    if ((u16) (*(u16 *) (data_0214eefc + 2) & 0x40) != 0) {
        *(s32 *) (puVar2 + 4) = *(s32 *) (puVar2 + 4) + 0x400;
        if (*(s32 *) (puVar2 + 4) > data_021427ac) {
            *(s32 *) (puVar2 + 4) = data_021427ac;
        }
    }
    if (*(s32 *) (puVar2 + 4) < data_021427a8) {
        *(s32 *) (puVar2 + 4) = data_021427a8;
    }
    if (*(s32 *) (puVar2 + 4) > data_021427ac) {
        *(s32 *) (puVar2 + 4) = data_021427ac;
    }
    goto CALL;
C1:
    *(s32 *) (puVar2 + 4) = data_021427b4;
CALL:
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    func_020cdc70((s32 *) (data_021592d0 + 12), local_14, data_021427b0 + *(s32 *) (data_0215928c + 12), 0, *(u16 *) puVar2);
    *(s32 *) (data_021592d0 + 0x10) = *(s32 *) (puVar2 + 4);
}
