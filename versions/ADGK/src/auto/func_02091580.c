/* compiler: 1.2/base */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u16 data_02143af0[];
extern u16 data_0213176c[];
extern u16 data_02131770[];
extern u16 data_02131774[];
extern u16 data_02131778[];
extern u16 data_0213177c[];
extern u16 data_02131780[];
extern u16 data_02131784[];
extern u16 data_02131788[];
extern u16 data_0213178c[];
extern u16 data_02131790[];
extern u16 data_02131794[];
extern u16 data_02131798[];
extern u16 data_0213179c[];
extern u16 data_021317a4[];
extern u16 data_021317ac[];
extern u16 data_021317b4[];
extern u16 data_021317bc[];
extern u16 data_021317c4[];
extern u16 data_021317cc[];
extern u16 data_021317d4[];
extern u16 data_021317dc[];
extern u16 data_021317e4[];
extern u16 data_021317ec[];
extern u16 data_021317f4[];
extern u16 data_021317fc[];
extern u16 data_02131804[];
extern u16 data_0213180c[];

/* Trailing consonant of a Hangul syllable, 0 if none. */
static inline u16 get_jongseong(u16 c) {
    if (c >= 0xac00 && c <= 0xd7a3) {
        return (c - 0xac00) % 28;
    }
    return 0;
}

/* Korean particle of a given kind for a word that ends with the character c. */
u16 *func_02091580(u32 kind, u16 c, s32 unused, s32 name) {
    u16 *s   = data_02143af0;
    u16 jong = get_jongseong(c);

    switch (kind) {
        case 0:
            break;
        case 1:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317ac;
                    } else {
                        s = data_02131788;
                    }
                } else {
                    s = data_02131784;
                }
            } else {
                s = data_02131788;
            }
            break;
        case 2:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317dc;
                    } else {
                        s = data_0213178c;
                    }
                } else {
                    s = data_02131774;
                }
            } else {
                s = data_0213178c;
            }
            break;
        case 3:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_0213179c;
                    } else {
                        s = data_02131780;
                    }
                } else {
                    s = data_02131778;
                }
            } else {
                s = data_02131780;
            }
            break;
        case 4:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317cc;
                    } else {
                        s = data_02131798;
                    }
                } else {
                    s = data_02131798;
                }
            } else {
                s = data_02131798;
            }
            break;
        case 5:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317f4;
                    } else {
                        s = data_0213176c;
                    }
                } else {
                    s = data_021317f4;
                }
            } else {
                s = data_0213176c;
            }
            break;
        case 6:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317b4;
                    } else {
                        s = data_02131794;
                    }
                } else {
                    s = data_02131790;
                }
            } else {
                s = data_02131794;
            }
            break;
        case 7:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317fc;
                    } else {
                        s = data_021317bc;
                    }
                } else {
                    s = data_021317bc;
                }
            } else {
                s = data_021317bc;
            }
            break;
        case 8:
            if (name != 0) {
                if (jong != 0) {
                    if (c != 0xc774) {
                        s = data_021317ec;
                    } else {
                        s = data_02131770;
                    }
                } else {
                    s = data_02131770;
                }
            } else if (jong != 0 && jong != 8) {
                s = data_021317d4;
            } else {
                s = data_02131770;
            }
            break;
        case 9:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317c4;
                    } else {
                        s = data_0213177c;
                    }
                } else {
                    s = data_0213177c;
                }
            } else {
                s = data_0213177c;
            }
            break;
        case 10:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_0213180c;
                    } else {
                        s = data_021317a4;
                    }
                } else {
                    s = data_0213180c;
                }
            } else {
                s = data_021317a4;
            }
            break;
        case 11:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_02131804;
                    } else {
                        s = data_021317e4;
                    }
                } else {
                    s = data_02131804;
                }
            } else {
                s = data_021317e4;
            }
            break;
    }
    return s;
}
