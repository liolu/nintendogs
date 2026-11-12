/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021201d4 from projets/nintendogs-shiba-friends/src/donor/func_021201d4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_021563ac;
extern s32 data_021563b8;
extern s32 data_021563bc;
extern s16 data_021563a8;
extern s32 data_021563b4;
extern u16 data_021563a0;
extern s32 data_021563b0;
extern void func_0211de38(void);
extern void func_0211de0c(void);
extern void func_0211dd64(void);
extern s32 func_0211d77c(u32 a, u8 *b);
extern void func_0211d600(u32 a, u8 *b);
extern void func_0211d5a4(u32 a, u8 *b);
extern s32 func_0211d54c(u32 a, u8 *b);
extern void func_0211d6d4(u8 *b);
void func_0211d8f8(void) {
    u8 buf[12];
    s32 ret;

    switch (data_021563ac) {
        case 0:
            if (data_021563b8 == 0) {
                if (data_021563bc == 1) {
                    if (data_021563b8 == 0) {
                        ret = func_0211d77c(2, buf + 2);
                        if (ret != 0) {
                            func_0211d600((u32) func_0211de38, buf + 2);
                        }
                    }
                    data_021563ac = 1;
                }
            }
            break;
        case 1:
            if (data_021563b8 == 1) {
                if (data_021563bc == 0) {
                    if (data_021563b8 == 1) {
                        func_0211d5a4((u32) func_0211de0c, buf + 4);
                    }
                    data_021563ac = 0;
                } else {
                    data_021563a8 = data_021563a8 - 1;
                    if ((s16) data_021563a8 <= 0) {
                        data_021563a8 = 60;
                        if (data_021563b8 == 1) {
                            data_021563b4 = 0;
                            ret           = func_0211d54c((u32) func_0211dd64, buf + 6);
                            if (ret != 0) {
                                data_021563b8 = 2;
                            }
                        }
                        data_021563ac = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_021563b8 == 2) {
                if (data_021563bc == 0) {
                    data_021563b4 = 1;
                    data_021563ac = 1;
                } else {
                    data_021563a8 = data_021563a8 - 1;
                    if ((s16) data_021563a8 <= 0 || data_021563a0 != 0) {
                        data_021563a8 = 600;
                        data_021563b4 = 1;
                        data_021563ac = 1;
                    }
                }
            }
            break;
    }
    if (data_021563b0 == 1) {
        func_0211d6d4(buf);
        data_021563b0 = 0;
        data_021563b8 = 0;
    }
    if (data_021563a0 != 0) {
        data_021563a0 = data_021563a0 - 1;
    }
}
