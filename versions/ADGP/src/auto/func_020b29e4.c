/* compiler: 1.2/sp2p3 */
/* func_020b29e4 from projets/nintendogs-dachshund/src/auto/func_020b29e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02068088(s32, M2C_UNK);
extern u16 data_021424c8;
extern u16 data_021424cc;
extern u16 data_021424d0;
extern u16 data_021424d4;
extern u16 data_021424d8;
extern u16 data_021424dc;
extern u16 data_021424e0;
extern u16 data_021424e4;
extern u16 data_021424e8;
extern u16 data_021424ec;
extern u16 data_021424f0;
extern u16 data_021424f4;
extern s32 data_021592b8;
void func_020b29e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + data_021592b8);
    temp_r0                          = (*(s32 *) ((s8 *) (arg0) + (0)));
    if (temp_r0 >= 0x18000) {
        (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) (temp_r0 - 0x18000);
    }
    temp_r0_2 = (*(s32 *) ((s8 *) (arg0) + (0)));
    if (temp_r0_2 < 0x5000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424e0 | (data_021424dc << 5) | (data_021424d0 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424e0 | (data_021424dc << 5) | (data_021424d0 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 3;
        return;
    }
    if (temp_r0_2 < 0x5800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424e0 | (data_021424dc << 5) | (data_021424d0 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424f4 | (data_021424f0 << 5) | (data_021424ec << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_02068088(temp_r0_2 - 0x5000, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 0;
        return;
    }
    if (temp_r0_2 < 0x6800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424f4 | (data_021424f0 << 5) | (data_021424ec << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424f4 | (data_021424f0 << 5) | (data_021424ec << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 0;
        return;
    }
    if (temp_r0_2 < 0x7000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424f4 | (data_021424f0 << 5) | (data_021424ec << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424e8 | (data_021424e4 << 5) | (data_021424c8 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_02068088(temp_r0_2 - 0x6800, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 0;
        return;
    }
    if (temp_r0_2 < 0x11000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424e8 | (data_021424e4 << 5) | (data_021424c8 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424e8 | (data_021424e4 << 5) | (data_021424c8 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 1;
        return;
    }
    if (temp_r0_2 < 0x11800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424e8 | (data_021424e4 << 5) | (data_021424c8 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424cc | (data_021424d8 << 5) | (data_021424d4 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_02068088(temp_r0_2 - 0x11000, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 1;
        return;
    }
    if (temp_r0_2 < 0x12800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424cc | (data_021424d8 << 5) | (data_021424d4 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424cc | (data_021424d8 << 5) | (data_021424d4 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 2;
        return;
    }
    if (temp_r0_2 < 0x13000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424cc | (data_021424d8 << 5) | (data_021424d4 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424e0 | (data_021424dc << 5) | (data_021424d0 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_02068088(temp_r0_2 - 0x12800, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 2;
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_021424e0 | (data_021424dc << 5) | (data_021424d0 << 0xA));
    (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_021424e0 | (data_021424dc << 5) | (data_021424d0 << 0xA));
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x10))) = 3;
}
