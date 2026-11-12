/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02107e6c from projets/nintendogs-shiba-friends/src/donor/func_02107e6c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021555fc;
extern u8 data_0214d5fc[];
extern s32 data_0213e8f0;
extern s32 data_0213e8f4;
extern s32 data_0213e8fc;
extern u8 *data_0215a048;
extern s32 data_0213e8f8;
extern void func_020b780c(s32 *a, s32 *b, s32 c, s32 d, u16 e);
void func_020a7af4(void) {
    u8 *puVar2;
    s32 local_14[3];
    s16 mode;

    puVar2 = data_021555fc;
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
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x20) != 0) {
        *(u16 *) puVar2 = *(u16 *) puVar2 - 0x100;
    }
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x10) != 0) {
        *(u16 *) puVar2 = *(u16 *) puVar2 + 0x100;
    }
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x80) != 0) {
        *(s32 *) (puVar2 + 4) = *(s32 *) (puVar2 + 4) - 0x400;
        if (*(s32 *) (puVar2 + 4) < data_0213e8f0) {
            *(s32 *) (puVar2 + 4) = data_0213e8f0;
        }
    }
    if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0x40) != 0) {
        *(s32 *) (puVar2 + 4) = *(s32 *) (puVar2 + 4) + 0x400;
        if (*(s32 *) (puVar2 + 4) > data_0213e8f4) {
            *(s32 *) (puVar2 + 4) = data_0213e8f4;
        }
    }
    if (*(s32 *) (puVar2 + 4) < data_0213e8f0) {
        *(s32 *) (puVar2 + 4) = data_0213e8f0;
    }
    if (*(s32 *) (puVar2 + 4) > data_0213e8f4) {
        *(s32 *) (puVar2 + 4) = data_0213e8f4;
    }
    goto CALL;
C1:
    *(s32 *) (puVar2 + 4) = data_0213e8fc;
CALL:
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    func_020b780c((s32 *) (data_021555fc + 12), local_14, data_0213e8f8 + *(s32 *) (data_0215a048 + 12), 0, *(u16 *) puVar2);
    *(s32 *) (data_021555fc + 0x10) = *(s32 *) (puVar2 + 4);
}
