/* compiler: 1.2/sp2p3 */
/* func_020afb0c from projets/nintendogs-dachshund/src/auto/func_020afb0c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020672f4(s32, M2C_UNK);
extern u16 data_0213f258;
extern u16 data_0213f25c;
extern u16 data_0213f260;
extern u16 data_0213f264;
extern u16 data_0213f268;
extern u16 data_0213f26c;
extern u16 data_0213f270;
extern u16 data_0213f274;
extern u16 data_0213f278;
extern u16 data_0213f27c;
extern u16 data_0213f280;
extern u16 data_0213f284;
extern s32 data_021538e8;
void func_020afb0c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) + data_021538e8);
    temp_r0                          = (*(s32 *) ((s8 *) (arg0) + (0)));
    if (temp_r0 >= 0x18000) {
        (*(s32 *) ((s8 *) (arg0) + (0))) = (s32) (temp_r0 - 0x18000);
    }
    temp_r0_2 = (*(s32 *) ((s8 *) (arg0) + (0)));
    if (temp_r0_2 < 0x5000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f270 | (data_0213f26c << 5) | (data_0213f260 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f270 | (data_0213f26c << 5) | (data_0213f260 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 3;
        return;
    }
    if (temp_r0_2 < 0x5800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f270 | (data_0213f26c << 5) | (data_0213f260 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f284 | (data_0213f280 << 5) | (data_0213f27c << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_020672f4(temp_r0_2 - 0x5000, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 0;
        return;
    }
    if (temp_r0_2 < 0x6800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f284 | (data_0213f280 << 5) | (data_0213f27c << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f284 | (data_0213f280 << 5) | (data_0213f27c << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 0;
        return;
    }
    if (temp_r0_2 < 0x7000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f284 | (data_0213f280 << 5) | (data_0213f27c << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f278 | (data_0213f274 << 5) | (data_0213f258 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_020672f4(temp_r0_2 - 0x6800, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 0;
        return;
    }
    if (temp_r0_2 < 0x11000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f278 | (data_0213f274 << 5) | (data_0213f258 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f278 | (data_0213f274 << 5) | (data_0213f258 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 1;
        return;
    }
    if (temp_r0_2 < 0x11800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f278 | (data_0213f274 << 5) | (data_0213f258 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f25c | (data_0213f268 << 5) | (data_0213f264 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_020672f4(temp_r0_2 - 0x11000, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 1;
        return;
    }
    if (temp_r0_2 < 0x12800) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f25c | (data_0213f268 << 5) | (data_0213f264 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f25c | (data_0213f268 << 5) | (data_0213f264 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 2;
        return;
    }
    if (temp_r0_2 < 0x13000) {
        (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f25c | (data_0213f268 << 5) | (data_0213f264 << 0xA));
        (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f270 | (data_0213f26c << 5) | (data_0213f260 << 0xA));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = func_020672f4(temp_r0_2 - 0x12800, 0x800);
        (*(s16 *) ((s8 *) (arg0) + (0x10))) = 2;
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (4)))    = (s16) (data_0213f270 | (data_0213f26c << 5) | (data_0213f260 << 0xA));
    (*(s16 *) ((s8 *) (arg0) + (6)))    = (s16) (data_0213f270 | (data_0213f26c << 5) | (data_0213f260 << 0xA));
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x10))) = 3;
}
