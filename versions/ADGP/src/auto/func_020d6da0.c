/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021201d4 from projets/nintendogs-shiba-friends/src/donor/func_021201d4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_0215ab8c;
extern s32 data_0215ab98;
extern s32 data_0215ab9c;
extern s16 data_0215ab88;
extern s32 data_0215ab94;
extern u16 data_0215ab80;
extern s32 data_0215ab90;
extern void func_020d72e0(void);
extern void func_020d72b4(void);
extern void func_020d720c(void);
extern s32 func_020d6c24(u32 a, u8 *b);
extern void func_020d6aa8(u32 a, u8 *b);
extern void func_020d6a44(u32 a, u8 *b);
extern s32 func_020d69e4(u32 a, u8 *b);
extern void func_020d6b7c(u8 *b);
void func_020d6da0(void) {
    u8 buf[12];
    s32 ret;

    switch (data_0215ab8c) {
        case 0:
            if (data_0215ab98 == 0) {
                if (data_0215ab9c == 1) {
                    if (data_0215ab98 == 0) {
                        ret = func_020d6c24(2, buf + 2);
                        if (ret != 0) {
                            func_020d6aa8((u32) func_020d72e0, buf + 2);
                        }
                    }
                    data_0215ab8c = 1;
                }
            }
            break;
        case 1:
            if (data_0215ab98 == 1) {
                if (data_0215ab9c == 0) {
                    if (data_0215ab98 == 1) {
                        func_020d6a44((u32) func_020d72b4, buf + 4);
                    }
                    data_0215ab8c = 0;
                } else {
                    data_0215ab88 = data_0215ab88 - 1;
                    if ((s16) data_0215ab88 <= 0) {
                        data_0215ab88 = 60;
                        if (data_0215ab98 == 1) {
                            data_0215ab94 = 0;
                            ret           = func_020d69e4((u32) func_020d720c, buf + 6);
                            if (ret != 0) {
                                data_0215ab98 = 2;
                            }
                        }
                        data_0215ab8c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_0215ab98 == 2) {
                if (data_0215ab9c == 0) {
                    data_0215ab94 = 1;
                    data_0215ab8c = 1;
                } else {
                    data_0215ab88 = data_0215ab88 - 1;
                    if ((s16) data_0215ab88 <= 0 || data_0215ab80 != 0) {
                        data_0215ab88 = 600;
                        data_0215ab94 = 1;
                        data_0215ab8c = 1;
                    }
                }
            }
            break;
    }
    if (data_0215ab90 == 1) {
        func_020d6b7c(buf);
        data_0215ab90 = 0;
        data_0215ab98 = 0;
    }
    if (data_0215ab80 != 0) {
        data_0215ab80 = data_0215ab80 - 1;
    }
}
