/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u8 unk_1a[0xe];
} ScreenParam;

typedef struct {
    u8 unk_00[0x30];
    Vec at;
    Vec pos;
    Vec dir;
} Camera;

extern void *data_ov023_021576ac;
extern void *data_ov023_021576bc;
extern void **data_ov023_021576c0;
extern void *data_ov023_021576c4;

void func_0200682c(void);
void func_02006764(void);
void func_020066c0(void);
s32 func_02002dec(void);
void *func_02002de4(s32);
void func_02006850(void *, u16 *);
void func_0200684c(void *, s32);
void func_0200668c(s32, void (*)(void));
void *func_02003844(void *, s32);
void func_02087054(void *, void *, s32);
void func_02005da4(ScreenParam *);
u8 *func_020055c8(void *, ScreenParam *);
void func_02005598(void *, s32, s32, s32, s32, s32, s32, s32);
void func_02004274(void *);
void func_020fde58(void *);
void func_020fee40(void);
void func_020fdca8(void *);
void *func_020fdc10(void *, void *);
Camera *func_020ff158(void);
void func_0209924c(Vec *, Vec *, Vec *);
void func_020069bc(Vec *, Vec *);
void func_0200588c(void);

void func_ov023_02157454(void) {
    u16 col[2];
    ScreenParam prm;
    u8 opt[0x10];
    void *heap;
    u8 *scr;
    void **slot;
    void *scene;
    Camera *cam;
    Vec *p;
    Vec *q;

    heap   = func_02002de4(func_02002dec());
    col[0] = 0xff;
    col[1] = 0;
    func_02006850(heap, col);
    func_0200684c(heap, 4);
    func_0200668c(1, func_0200682c);
    func_0200668c(2, func_02006764);
    func_0200668c(3, func_020066c0);
    data_ov023_021576c4 = func_02003844(heap, 0x74f8);
    data_ov023_021576bc = func_02003844(heap, 0x74f8);
    data_ov023_021576ac = func_02003844(heap, 0x74f8);
    func_02087054(heap, data_ov023_021576ac, 0x74f8);
    func_02005da4(&prm);
    prm.unk_02 = 1;
    prm.unk_06 = 1;
    prm.unk_0a = 1;
    prm.unk_08 = 0;
    prm.unk_0e = 8;
    prm.unk_16 = 7;
    prm.unk_18 = 16;
    prm.unk_10 = 64;
    scr        = func_020055c8(heap, &prm);
    func_02005598(scr + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    slot                = func_02003844(heap, 4);
    *slot               = NULL;
    data_ov023_021576c0 = slot;
    func_02004274(scr);
    func_020fde58(heap);
    func_020fee40();
    func_020fdca8(opt);
    scene = func_020fdc10(heap, opt);
    cam   = func_020ff158();
    p     = &cam->pos;
    p->x  = 0;
    p->y  = 0x400;
    p->z  = 0;
    q     = &cam->at;
    q->x  = 0;
    q->y  = 0x3000;
    q->z  = 0x7000;
    func_0209924c(&cam->pos, &cam->at, &cam->dir);
    func_020069bc(&cam->dir, &cam->dir);
    *data_ov023_021576c0 = scene;
    func_0200588c();
}
