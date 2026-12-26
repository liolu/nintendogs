/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_020615c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[4];
} T16;

extern u16 data_02124d68[];   /* ctype table, bit 8 = digit */

static inline u32 DIG8(s32 c) {
    u32 r;
    if (c < 0 || c >= 128) {
        r = 0;
    } else {
        r = data_02124d68[c] & 8;
    }
    return r;
}

s32 func_020611e0(s32 param_1, s32 *param_2, u32 *param_3) {
    T16 fr;
    u8 *q;
    s32 c;
    s32 lm;
    u32 t;

    do {
        *(u8 *) ((u8 *) &fr + (0)) = (u8) (1);
    } while (0);
    do {
        *(u8 *) ((u8 *) &fr + (1)) = (u8) (0);
    } while (0);
    do {
        *(u8 *) ((u8 *) &fr + (2)) = (u8) (0);
    } while (0);
    do {
        *(u8 *) ((u8 *) &fr + (3)) = (u8) (0);
    } while (0);
    do {
        *(u8 *) ((u8 *) &fr + (4)) = (u8) (0);
    } while (0);
    fr.w[2] = 0;
    fr.w[3] = 0;
    q       = (u8 *) param_1 + 1;
    c       = *q;
    if (c == 37) {
        do {
            *(u8 *) ((u8 *) &fr + (5)) = (u8) (c);
        } while (0);
        *(T16 *) param_3 = fr;
        return (s32) q + 1;
    }

    /* flags */
    for (;;) {
        s32 go = 1;
        switch (c) {
            case 45:
                do {
                    *(u8 *) ((u8 *) &fr + (0)) = (u8) (0);
                } while (0);
                break;
            case 43:
                do {
                    *(u8 *) ((u8 *) &fr + (1)) = (u8) (1);
                } while (0);
                break;
            case 32:
                if ((*(u32 *) ((u8 *) &fr + (1)) & 0xff) != 1) {
                    do {
                        *(u8 *) ((u8 *) &fr + (1)) = (u8) (2);
                    } while (0);
                }
                break;
            case 35:
                do {
                    *(u8 *) ((u8 *) &fr + (3)) = (u8) (1);
                } while (0);
                break;
            case 48:
                if ((*(u32 *) ((u8 *) &fr + (0)) & 0xff) != 0) {
                    do {
                        *(u8 *) ((u8 *) &fr + (0)) = (u8) (2);
                    } while (0);
                }
                break;
            default:
                go = 0;
                break;
        }
        if (go == 0) {
            break;
        }
        c = *++q;
    }

    /* width */
    if (c == 42) {
        *param_2 = *param_2 + 4;
        fr.w[2]  = *(u32 *) (*param_2 - 4);
        if ((s32) fr.w[2] < 0) {
            do {
                *(u8 *) ((u8 *) &fr + (0)) = (u8) (0);
            } while (0);
            fr.w[2] = (u32) (0 - (s32) fr.w[2]);
        }
        c = *++q;
    } else {
        while (DIG8(c) != 0) {
            fr.w[2] = fr.w[2] * 10 + (u32) (c - 48);
            c       = *++q;
        }
    }
    if ((s32) fr.w[2] > 0x1fd) {
        do {
            *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
        } while (0);
        *(T16 *) param_3 = fr;
        return (s32) q + 1;
    }

    /* precision */
    if (c == 46) {
        do {
            *(u8 *) ((u8 *) &fr + (2)) = (u8) (1);
        } while (0);
        c = *++q;
        if (c == 42) {
            *param_2 = *param_2 + 4;
            fr.w[3]  = *(u32 *) (*param_2 - 4);
            if ((s32) fr.w[3] < 0) {
                do {
                    *(u8 *) ((u8 *) &fr + (2)) = (u8) (0);
                } while (0);
            }
            c = *++q;
        } else {
            while (DIG8(c) != 0) {
                fr.w[3] = fr.w[3] * 10 + (u32) (c - 48);
                c       = *++q;
            }
        }
    }

    /* length modifiers */
    lm = 1;
    switch (c) {
        case 104:   /* h */
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (2);
            } while (0);
            if (q[1] == 104) {
                do {
                    *(u8 *) ((u8 *) &fr + (4)) = (u8) (1);
                } while (0);
                c = *++q;
            }
            break;
        case 108:   /* l */
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (3);
            } while (0);
            if (q[1] == 108) {
                do {
                    *(u8 *) ((u8 *) &fr + (4)) = (u8) (7);
                } while (0);
                c = *++q;
            }
            break;
        case 76:    /* L */
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (8);
            } while (0);
            break;
        case 106:   /* j */
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (4);
            } while (0);
            break;
        case 122:   /* z */
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (5);
            } while (0);
            break;
        case 116:   /* t */
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (6);
            } while (0);
            break;
        default:
            lm = 0;
            break;
    }
    if (lm != 0) {
        c = *++q;
    }

    /* conversion */
    do {
        *(u8 *) ((u8 *) &fr + (5)) = (u8) (c);
    } while (0);
    switch (c) {
        case 'd':
        case 'i':
        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if ((*(u32 *) ((u8 *) &fr + (4)) & 0xff) == 8) {
                do {
                    *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
                } while (0);
                break;
            }
            if ((*(u32 *) ((u8 *) &fr + (2)) & 0xff) == 0) {
                fr.w[3] = 1;
                break;
            }
            if ((*(u32 *) ((u8 *) &fr + (0)) & 0xff) == 2) {
                do {
                    *(u8 *) ((u8 *) &fr + (0)) = (u8) (1);
                } while (0);
            }
            break;
        case 'f':
        case 'F':
            t = (*(u32 *) ((u8 *) &fr + (4)) & 0xff);
            if (t != 2) {
                if ((u8) (t + 252) > 3) {
                    goto Lf874;
                }
            }
            do {
                *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
            } while (0);
            break;
        Lf874:
            if ((*(u32 *) ((u8 *) &fr + (2)) & 0xff) == 0) {
                fr.w[3] = 6;
            }
            break;
        case 'a':
        case 'A':
            if ((*(u32 *) ((u8 *) &fr + (2)) & 0xff) == 0) {
                fr.w[3] = 13;
            }
            t = (*(u32 *) ((u8 *) &fr + (4)) & 0xff);
            if (t == 2 || t == 4 || t == 5 || t == 6 || t == 7 || t == 1) {
                do {
                    *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
                } while (0);
            }
            break;
        case 'g':
        case 'G':
            if (fr.w[3] == 0) {
                fr.w[3] = 1;
            }
        /* falls through */
        case 'e':
        case 'E':
            t = (*(u32 *) ((u8 *) &fr + (4)) & 0xff);
            if (t == 2 || t == 4 || t == 5 || t == 6 || t == 7 || t == 1) {
                do {
                    *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
                } while (0);
                break;
            }
            if ((*(u32 *) ((u8 *) &fr + (2)) & 0xff) == 0) {
                fr.w[3] = 6;
            }
            break;
        case 'p':
            do {
                *(u8 *) ((u8 *) &fr + (5)) = (u8) (120);
            } while (0);
            do {
                *(u8 *) ((u8 *) &fr + (3)) = (u8) (1);
            } while (0);
            do {
                *(u8 *) ((u8 *) &fr + (4)) = (u8) (3);
            } while (0);
            fr.w[3] = 8;
            break;
        case 'c':
            t = *(u8 *) ((u8 *) &fr + (4));
            if (t == 3) {
                do {
                    *(u8 *) ((u8 *) &fr + (4)) = (u8) (9);
                } while (0);
                break;
            }
            if ((*(u32 *) ((u8 *) &fr + (2)) & 0xff) != 0) {
                goto Lc6c;
            }
            if (t == 0) {
                break;
            }
        Lc6c:
            do {
                *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
            } while (0);
            break;
        case 's':
            t = (*(u32 *) ((u8 *) &fr + (4)) & 0xff);
            if (t == 3) {
                do {
                    *(u8 *) ((u8 *) &fr + (4)) = (u8) (9);
                } while (0);
                break;
            }
            if (t == 0) {
                break;
            }
            do {
                *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
            } while (0);
            break;
        case 'n':
            t = (*(u32 *) ((u8 *) &fr + (4)) & 0xff);
            if (t != 8) {
                break;
            }
            do {
                *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
            } while (0);
            break;
        default:
            do {
                *(u8 *) ((u8 *) &fr + (5)) = (u8) (255);
            } while (0);
            break;
    }

    *(T16 *) param_3 = fr;
    return (s32) q + 1;
}
