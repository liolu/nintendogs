/* compiler: 1.2/base */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u16 data_02143af0[];
extern u16 data_02131768[];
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
extern u16 data_021317a0[];
extern u16 data_021317a8[];
extern u16 data_021317b0[];
extern u16 data_021317b8[];
extern u16 data_021317c0[];
extern u16 data_021317c8[];
extern u16 data_021317d0[];
extern u16 data_021317d8[];
extern u16 data_021317e0[];
extern u16 data_021317e8[];
extern u16 data_021317f0[];
extern u16 data_021317f8[];
extern u16 data_02131800[];
extern u16 data_02131808[];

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
                        s = data_021317a8;
                    } else {
                        s = data_02131784;
                    }
                } else {
                    s = data_02131780;
                }
            } else {
                s = data_02131784;
            }
            break;
        case 2:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317d8;
                    } else {
                        s = data_02131788;
                    }
                } else {
                    s = data_02131770;
                }
            } else {
                s = data_02131788;
            }
            break;
        case 3:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_02131798;
                    } else {
                        s = data_0213177c;
                    }
                } else {
                    s = data_02131774;
                }
            } else {
                s = data_0213177c;
            }
            break;
        case 4:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317c8;
                    } else {
                        s = data_02131794;
                    }
                } else {
                    s = data_02131794;
                }
            } else {
                s = data_02131794;
            }
            break;
        case 5:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317f0;
                    } else {
                        s = data_02131768;
                    }
                } else {
                    s = data_021317f0;
                }
            } else {
                s = data_02131768;
            }
            break;
        case 6:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317b0;
                    } else {
                        s = data_02131790;
                    }
                } else {
                    s = data_0213178c;
                }
            } else {
                s = data_02131790;
            }
            break;
        case 7:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317f8;
                    } else {
                        s = data_021317b8;
                    }
                } else {
                    s = data_021317b8;
                }
            } else {
                s = data_021317b8;
            }
            break;
        case 8:
            if (name != 0) {
                if (jong != 0) {
                    if (c != 0xc774) {
                        s = data_021317e8;
                    } else {
                        s = data_0213176c;
                    }
                } else {
                    s = data_0213176c;
                }
            } else if (jong != 0 && jong != 8) {
                s = data_021317d0;
            } else {
                s = data_0213176c;
            }
            break;
        case 9:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_021317c0;
                    } else {
                        s = data_02131778;
                    }
                } else {
                    s = data_02131778;
                }
            } else {
                s = data_02131778;
            }
            break;
        case 10:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_02131808;
                    } else {
                        s = data_021317a0;
                    }
                } else {
                    s = data_02131808;
                }
            } else {
                s = data_021317a0;
            }
            break;
        case 11:
            if (jong != 0) {
                if (name != 0) {
                    if (c != 0xc774) {
                        s = data_02131800;
                    } else {
                        s = data_021317e0;
                    }
                } else {
                    s = data_02131800;
                }
            } else {
                s = data_021317e0;
            }
            break;
    }
    return s;
}
