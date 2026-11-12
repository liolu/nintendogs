/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021201d4 from projets/nintendogs-shiba-friends/src/donor/func_021201d4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern s32 data_02156eac;
extern s32 data_02156eb8;
extern s32 data_02156ebc;
extern s16 data_02156ea8;
extern s32 data_02156eb4;
extern u16 data_02156ea0;
extern s32 data_02156eb0;
extern void func_020c0ddc(void);
extern void func_020c0db0(void);
extern void func_020c0d08(void);
extern s32 func_020c0720(u32 a, u8 *b);
extern void func_020c05a4(u32 a, u8 *b);
extern void func_020c0548(u32 a, u8 *b);
extern s32 func_020c04f0(u32 a, u8 *b);
extern void func_020c0678(u8 *b);
void func_020c089c(void) {
    u8 buf[12];
    s32 ret;

    switch (data_02156eac) {
        case 0:
            if (data_02156eb8 == 0) {
                if (data_02156ebc == 1) {
                    if (data_02156eb8 == 0) {
                        ret = func_020c0720(2, buf + 2);
                        if (ret != 0) {
                            func_020c05a4((u32) func_020c0ddc, buf + 2);
                        }
                    }
                    data_02156eac = 1;
                }
            }
            break;
        case 1:
            if (data_02156eb8 == 1) {
                if (data_02156ebc == 0) {
                    if (data_02156eb8 == 1) {
                        func_020c0548((u32) func_020c0db0, buf + 4);
                    }
                    data_02156eac = 0;
                } else {
                    data_02156ea8 = data_02156ea8 - 1;
                    if ((s16) data_02156ea8 <= 0) {
                        data_02156ea8 = 60;
                        if (data_02156eb8 == 1) {
                            data_02156eb4 = 0;
                            ret           = func_020c04f0((u32) func_020c0d08, buf + 6);
                            if (ret != 0) {
                                data_02156eb8 = 2;
                            }
                        }
                        data_02156eac = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_02156eb8 == 2) {
                if (data_02156ebc == 0) {
                    data_02156eb4 = 1;
                    data_02156eac = 1;
                } else {
                    data_02156ea8 = data_02156ea8 - 1;
                    if ((s16) data_02156ea8 <= 0 || data_02156ea0 != 0) {
                        data_02156ea8 = 600;
                        data_02156eb4 = 1;
                        data_02156eac = 1;
                    }
                }
            }
            break;
    }
    if (data_02156eb0 == 1) {
        func_020c0678(buf);
        data_02156eb0 = 0;
        data_02156eb8 = 0;
    }
    if (data_02156ea0 != 0) {
        data_02156ea0 = data_02156ea0 - 1;
    }
}
