/* compiler: 1.2/base -pragma "avoid_byte strb" */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;
typedef struct {
    u8 pad_00[0x6c];
    s16 mode;
    u8 pad_6e[0x2c];
    s16 answer;
    u8 pad_9c[8];
    s32 done;
} Dialog;
typedef struct {
    u8 pad_0[0xa9c];
    s32 unk_a9c;
    u8 pad_aa0[0x2a2c];
    s32 unk_34cc;
    u8 pad_34d0[0x54];
    s32 unk_3524;
    s32 unk_3528;
    u8 pad_352c[0x7e74];
    s32 unk_b3a0;
    s32 unk_b3a4;
} Main;
typedef struct {
    s32 y;
    s32 dimmed;
} Row;
typedef struct {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Button;
typedef struct {
    s32 timer;
    s32 dogs;
    s32 items;
    s32 dog;
    s32 item;
    s32 msg;
    s32 redraw;
    s32 tab;
    s32 state;
    Row rows[5];
    Button dogs_btn[3];
    Button items_btn[5];
    u8 pad_8c[0x60];
    u16 dog_names[3][8];
    u16 item_names[5][8];
    u8 pad_16c[0x7f4];
    s32 mode;
} Menu;
typedef struct {
    u8 pad_00[0x24];
    s32 text;
} TextMgr;
extern Main *data_021554e8;
extern TextMgr *data_021569e4;
extern u8 data_0213da14[], data_0213da30[], data_0213da4c[], data_0213da68[], data_0213da8c[];
extern u8 data_0213daac[], data_0213dacc[], data_0213daec[], data_0213daf0[], data_0213db10[], data_0213db30[];
extern void func_020ef708(s32);
extern s32 func_020ef630(s32, u8 *);
extern void func_020f3964(s32, s32);
extern void func_020f3998(s32, s32);
extern void func_020f3930(s32, s32);
extern void func_020f37a8(s32, s32);
extern void func_020f374c(s32, s32);
extern void func_020de60c(s32, u8 *, u8 *, u8 *, u8 *);
extern s32 func_02104b64(void);
extern s32 func_0210263c(void);
extern void func_020f3278(s32, u16, s16, s16);
extern void func_020f309c(s32, u16, s32);
extern void func_020f31ac(s32, u16, s32);
extern void func_020de4b0(s32, u8 *, s32);
extern void func_020de748(s32, s32, s32);
extern void func_020e38ac(void);
extern s32 func_0210047c(s32, s32, s32);
extern void func_020e344c(s32, s32, s32, s32, s32);
extern void func_020e2e40(s32, s32);
extern void func_020e2ce4(s32, s32, s32, s32, s32);
extern void func_020bdadc(Menu *);
extern void func_020ea240(void);
extern void func_020e9d68(s32);
extern u8 *func_020b47c8(s32);
extern u8 *func_020b46b8(s32);
extern void func_0209dbec(void *, void *, s32);
extern void func_0209dbd4(u16, void *, s32);
static inline void MI_CpuFill16(void *dest, u16 data, s32 size) {
    func_0209dbd4(*(u16 *) &data, dest, size);
}
void func_020bd40c(Menu *p) {
    s32 *mode = &p->mode;
    s32 plt, chr, scr, cell, anim;
    s32 i;
    s32 text;
    func_020ef708(46);
    func_020ef708(54);
    func_020ef708(55);
    plt  = func_020ef630(46, data_0213da14);
    chr  = func_020ef630(46, data_0213da30);
    scr  = func_020ef630(46, data_0213da4c);
    cell = func_020ef630(46, data_0213da68);
    anim = func_020ef630(46, data_0213da8c);
    func_020f3964(2, plt);
    func_020f3998(2, chr);
    func_020f3930(2, scr);
    func_020f37a8(2, cell);
    func_020f374c(2, anim);
    func_020de60c(46, data_0213daac, data_0213dacc, data_0213daec, data_0213daf0);
    data_021554e8->unk_b3a0 = 5;
    data_021554e8->unk_b3a4 = 1;
    p->dogs                 = func_02104b64();
    p->items                = func_0210263c();
    p->dog = p->item = -1;
    for (i = 0; i < 5; i++) {
        p->rows[i].y      = i * 64 + 128;
        p->rows[i].dimmed = p->dogs <= (i + 1) / 2 && p->items <= i;
    }
    for (i = 0; i < 8; i++) {
        p->dogs_btn[i].a = i;
        p->dogs_btn[i].b = i + 8;
        p->dogs_btn[i].c = i + 16;
        p->dogs_btn[i].d = i;
    }
    for (i = 0; i < 5; i++) {
        s32 y;
        if (i % 2 == 0) {
            s32 n;
            y = -p->rows[i].y;
            if (y < -128) {
                y = -128;
            } else if (y > 128) {
                y = 128;
            }
            n = i / 2;
            func_020f3278(2, p->dogs_btn[n].a, y, 0);
            func_020f3278(2, p->dogs_btn[n].b, y, 0);
            func_020f3278(2, p->dogs_btn[n].c, y, 0);
        }
        y = p->rows[i].y;
        if (y < -128) {
            y = -128;
        } else if (y > 128) {
            y = 128;
        }
        func_020f3278(2, p->items_btn[i].a, y, 0);
        func_020f3278(2, p->items_btn[i].b, y, 0);
        func_020f3278(2, p->items_btn[i].c, y, 0);
    }
    for (i = p->dogs; i < 3; i++) {
        func_020f309c(2, p->dogs_btn[i].a, 0);
        func_020f309c(2, p->dogs_btn[i].b, 0);
        func_020f309c(2, p->dogs_btn[i].c, 0);
    }
    for (i = p->items; i < 5; i++) {
        func_020f309c(2, p->items_btn[i].a, 0);
        func_020f309c(2, p->items_btn[i].b, 0);
        func_020f309c(2, p->items_btn[i].c, 0);
    }
    switch (*mode) {
        case 0:
        case 1:
            p->tab = 0;
            func_020f31ac(2, 0, 0);
            func_020f31ac(2, 1, 0);
            func_020f31ac(2, 2, 0);
            func_020f31ac(2, 3, 2);
            func_020f31ac(2, 4, 2);
            func_020f31ac(2, 5, 2);
            func_020f31ac(2, 6, 2);
            func_020f31ac(2, 7, 2);
            func_020de4b0(46, data_0213db10, 2);
            break;
        case 2:
            p->tab = 1;
            func_020f31ac(2, 0, 2);
            func_020f31ac(2, 1, 2);
            func_020f31ac(2, 2, 2);
            func_020f31ac(2, 3, 0);
            func_020f31ac(2, 4, 0);
            func_020f31ac(2, 5, 0);
            func_020f31ac(2, 6, 0);
            func_020f31ac(2, 7, 0);
            func_020de4b0(46, data_0213db30, 2);
            break;
        case 3:
            p->tab = 2;
            break;
    }
    func_020de748(2, 1, 8);
    func_020e38ac();
    text = func_0210047c(data_021569e4->text, 0x251d, 1);
    func_020e344c(0, cell, chr, 24, 0);
    func_020e2e40(0, 24);
    func_020e2ce4(0, scr, 24, 8, text);
    text = func_0210047c(data_021569e4->text, 0x251d, 0);
    func_020e344c(0, cell, chr, 25, 0);
    func_020e2e40(0, 25);
    func_020e2ce4(0, scr, 25, 9, text);
    func_020bdadc(p);
    func_020ea240();
    func_020e9d68(0);
    data_021554e8->unk_a9c = 3;
    for (i = 0; i < 3; i++) {
        u8 *dog = func_020b47c8(i);
        if (dog) {
            func_0209dbec(dog + 0x78, p->dog_names[i], 16);
        } else {
            MI_CpuFill16(p->dog_names[i], 0, 16);
        }
    }
    for (i = 0; i < 5; i++) {
        u8 *dog = func_020b46b8(i);
        if (dog) {
            func_0209dbec(dog + 0x78, p->item_names[i], 16);
        } else {
            MI_CpuFill16(p->item_names[i], 0, 16);
        }
    }
}
