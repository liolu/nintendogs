/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x30 - 0x18];
    u16 unk_30;
    u8 unk_32[0x64 - 0x32];
    u8 unk_64[0x86c - 0x64];
    s32 unk_86c;
    u8 unk_870[4];
    s32 unk_874;
    u16 unk_878;
    u16 unk_87a;
    u8 unk_87c[4];
    u16 unk_880;
    s16 unk_882;
    s16 unk_884;
} Obj;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Sub;

extern u8 *data_021554e8;
extern u8 *data_0213ecbc[];
extern u8 data_0213ed48[], data_0213ed50[], data_0213ed58[], data_0213ed60[], data_0213ed7c[];
extern u8 data_0213edc4[], data_0213ed94[], data_0213edac[], data_0213edc0[];
extern u8 data_0213ee10[], data_0213ede0[], data_0213edf8[], data_0213ee0c[];
extern u8 data_0213ee60[], data_0213ee30[], data_0213ee48[], data_0213ee5c[];
extern u8 data_0213eeac[], data_0213ee7c[], data_0213ee94[], data_0213eea8[];
extern u8 data_0213eef8[], data_0213eec8[], data_0213eee0[], data_0213eef4[];
extern void func_020e5e04(void);
extern void func_0208e568();
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020f31ac(s32 a, s32 b, s32 c);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020e2ee8(s32 a, s32 b, s32 c);
extern void func_020eea94(Obj *p);
extern void func_020edc94(Obj *p, s32 b, s32 c);
extern void func_020ee2ac(Obj *p);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020f32b4(s32 a, s32 b, s32 c, s32 d);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);

static inline void SetPal(u8 *spr, u8 *pal) {
    *(u8 **) ((u32) spr + 0x14) = pal;
}

void func_020ee574(Obj *p, s32 page, s32 sound) {
    u8 name[64];
    u8 path[64];
    u8 key[64];
    Sub *s = (Sub *) ((u8 *) p + 0x8c8);
    u8 *str;
    s32 a, b, c, d, e;
    s32 on, off;
    s32 pos;
    s32 cols;
    u8 *q;
    u8 *r;
    u8 *spr;

    *(s32 *) (data_021554e8 + 0x98c) = page;
    if (sound != 0) {
        func_020e5e04();
    }
    str = data_0213ecbc[page];
    func_0208e568(name, 64, data_0213ed48, str);
    func_0208e568(path, 64, data_0213ed50, str);
    func_0208e568(key, 64, data_0213ed58, str);
    a = func_020ef630(8, key);
    b = func_020ef630(8, name);
    c = func_020ef630(8, path);
    d = func_020ef630(8, data_0213ed60);
    e = func_020ef630(8, data_0213ed7c);
    func_020f3930(2, a);
    func_020f3964(2, b);
    func_020f3998(2, c);
    func_020f37a8(2, d);
    func_020f374c(2, e);
    p->unk_86c                        = 1;
    *(s32 *) (data_021554e8 + 0xb3a0) = 2;
    *(s32 *) (data_021554e8 + 0xb3a4) = 1;
    func_020f31ac(2, 0, 0);
    func_020f31ac(2, 1, 0);
    func_020f31ac(2, 2, 0);
    func_020f31ac(2, 3, 0);
    func_020f31ac(2, 4, 0);
    func_020f31ac(2, 11, 2);
    func_020f31ac(2, 12, 2);
    func_020f31ac(2, 13, 2);
    func_020f31ac(2, 14, 0);
    switch (page) {
        case 0:
        case 1:
        case 2:
            func_020de60c(8, data_0213ed94, data_0213edac, data_0213edc0, data_0213edc4);
            func_020f31ac(2, 0, 1);
            break;
        case 3:
        case 4:
            func_020de60c(8, data_0213ede0, data_0213edf8, data_0213ee0c, data_0213ee10);
            func_020f31ac(2, 1, 1);
            break;
        case 5:
            func_020de60c(8, data_0213ee30, data_0213ee48, data_0213ee5c, data_0213ee60);
            func_020f31ac(2, 2, 1);
            break;
        case 6:
            func_020de60c(8, data_0213ee7c, data_0213ee94, data_0213eea8, data_0213eeac);
            func_020f31ac(2, 3, 1);
            break;
        case 7:
            func_020de60c(8, data_0213eec8, data_0213eee0, data_0213eef4, data_0213eef8);
            func_020f31ac(2, 4, 1);
            break;
    }
    func_020e2ee8(0, p->unk_14, 0);
    func_020eea94(p);
    q                     = data_021554e8 + 0xa58;
    r                     = (u8 *) ((u32) q + 0x528);
    spr                   = (u8 *) ((u32) r + 0x24);
    *(u8 **) (spr + 0x14) = p->unk_64;
    *(s32 *) spr          = 1;
    switch (page) {
        case 3:
            func_020edc94(p, 9, 1);
            func_020edc94(p, 21, 0);
            break;
        case 4:
            func_020edc94(p, 21, 1);
            func_020edc94(p, 9, 0);
            break;
    }
    func_020ee2ac(p);
    on = s->unk_08;
    func_020f309c(2, 5, on);
    func_020f309c(2, 7, on);
    func_020f309c(2, 6, on);
    func_020f309c(2, 8, on);
    off = on == 0;
    func_020f309c(2, 9, off);
    func_020f309c(2, 10, off);
    func_020f31ac(2, 5, 0);
    func_020f31ac(2, 6, 0);
    func_020f31ac(2, 9, 0);
    pos = p->unk_30;
    if (pos >= p->unk_874 - 2) {
        pos = p->unk_874 - 2;
    }
    cols       = p->unk_880;
    p->unk_882 = p->unk_878 * 8 + (u16) (pos % cols) * 16;
    p->unk_884 = p->unk_87a * 8 + (u16) (pos / cols) * 16 + 3;
    func_020f32b4(2, 14, 0, 0);
    func_020f3278(2, 14, p->unk_882, p->unk_884);
}
