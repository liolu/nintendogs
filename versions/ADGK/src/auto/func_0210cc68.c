/* compiler: 1.2/base */
typedef unsigned short u16;
typedef int s32;

/* First Hangul syllable of a leading consonant, or offset of a vowel (compatibility jamo). */
s32 func_0210cc68(u16 c) {
    switch (c) {
        case 0x3131:
            return 0xac00;
        case 0x3132:
            return 0xae4c;
        case 0x3134:
            return 0xb098;
        case 0x3137:
            return 0xb2e4;
        case 0x3138:
            return 0xb530;
        case 0x3139:
            return 0xb77c;
        case 0x3141:
            return 0xb9c8;
        case 0x3142:
            return 0xbc14;
        case 0x3143:
            return 0xbe60;
        case 0x3145:
            return 0xc0ac;
        case 0x3146:
            return 0xc2f8;
        case 0x3147:
            return 0xc544;
        case 0x3148:
            return 0xc790;
        case 0x3149:
            return 0xc9dc;
        case 0x314a:
            return 0xcc28;
        case 0x314b:
            return 0xce74;
        case 0x314c:
            return 0xd0c0;
        case 0x314d:
            return 0xd30c;
        case 0x314e:
            return 0xd558;
    }
    return (c - 0x314f) * 28;
}
