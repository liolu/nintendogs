/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s32 e[3];
} TextRect;

typedef const u16 *(*TagFunc)(u32 tag, u32 param);

const u16 *func_021000ec(TextRect *out, const u16 *p, u32 color0, u32 *color, TagFunc fn) {
    u16 hi;
    u32 p5;
    u32 p6;
    u32 c;
    const u16 *ret;
    s32 p1;
    u32 p3;
    u32 p4;
    u32 tag;
    s32 v0;
    s32 v1;
    u32 p2;

    p1  = p[1];
    p2  = p[2];
    p3  = p[3];
    p4  = p[4];
    p5  = p[5];
    p6  = p[6];
    hi  = (u16) (p1 >> 8);
    tag = ((u32) hi << 16) | p2;
    c   = p3 & 0xff;
    v0  = (p3 << 16) | p4;
    v1  = (p5 << 16) | p6;
    ret = NULL;

    switch (tag) {
        case 0x00000000:
            out->x = 1;
            break;
        case 0x00070000:
            out->x    = 2;
            out->w    = 2;
            out->e[0] = v0;
            out->e[1] = v1;
            break;
        case 0x00070002:
            out->x    = 2;
            out->w    = 1;
            out->e[0] = v0;
            out->e[1] = -1;
            break;
        case 0x00030000:
        case 0x00030002:
        case 0x00030003:
        case 0x00030004:
        case 0x00030005:
        case 0x00030006:
        case 0x00030008:
        case 0x00030009:
        case 0x0003000b:
        case 0x0003000d:
        case 0x0003000e:
        case 0x0003000f:
        case 0x00030010:
        case 0x00030011:
        case 0x00030012:
        case 0x00030013:
        case 0x00030014:
        case 0x00030015:
            ret = fn(tag, c);
            break;
        case 0x00060002:
            out->h = p3;
            break;
        case 0x00000004:
            out->y = p3;
            break;
        case 0x00070003:
            out->x = 3;
            break;
        case 0x00ff0000:
            *color = color0 + c;
            break;
    }
    return ret;
}
