/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_0206ffd0(s32);
extern s32 func_0206fda0(u16, s32, void *, s32);
extern s32 func_0206fd48(u16, s32, void *, s32, void *, s32);
extern u64 func_02080978(void);
extern u8 *data_ov028_0215bfb4;
extern u64 data_ov028_0215bfb8;
extern void func_ov028_0215a714(void *);

void func_ov028_0215a714(void *arg0) {
    u8 *a = (u8 *) arg0;
    s32 idx;
    s32 r;
    u32 *e;
    u64 v;

    idx = func_0206ffd0(*(u16 *) (a + 0xA));
    switch (*(s32 *) (a + 0x4)) {
        case 8:
            if (*(u32 *) (a + 0x14) < 1000) {
                return;
            }
            *(s32 *) (data_ov028_0215bfb4 + 0)     = 0;
            *(s32 *) (data_ov028_0215bfb4 + 0x108) = 1;
            return;
        case 3:
            if (*(u16 *) (a + 0x8) != 0) {
                return;
            }
            r = func_0206fda0(*(u16 *) (data_ov028_0215bfb4 + 0x106), 0, data_ov028_0215bfb4 + 0x7C,
                              (s32) func_ov028_0215a714);
            if (r == 0) {
                *(s32 *) (data_ov028_0215bfb4 + 0) = 2;
            }
            return;
        case 7:
            if (*(u16 *) (a + 0x8) != 0) {
                return;
            }
            e = *(u32 **) (data_ov028_0215bfb4 + 0x7C + idx * 4);
            r = func_0206fd48(*(u16 *) (data_ov028_0215bfb4 + 0x106), e[0], data_ov028_0215bfb4 + 0x3C, e[1],
                              data_ov028_0215bfb4 + 0xBC, (s32) func_ov028_0215a714);
            if (r == 0) {
                *(s32 *) (data_ov028_0215bfb4 + 0) = 2;
                return;
            }
            v                   = func_02080978();
            data_ov028_0215bfb8 = v;
            return;
        case 5:
            if (*(u16 *) (a + 0x8) != 0) {
                return;
            }
            *(s32 *) (data_ov028_0215bfb4 + 0)     = 0;
            *(s32 *) (data_ov028_0215bfb4 + 0x10C) = 1;
            return;
        case 16:
            *(s32 *) (data_ov028_0215bfb4 + 0) = 0;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        default:
            return;
    }
}
