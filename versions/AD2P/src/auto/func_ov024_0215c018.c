/* from func_ov024_0215c1b8_usa of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
/* Sets up the display, the interrupt handlers and the 3D scene with its camera for this overlay. */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

typedef struct {
    u8 unk_00[0x30];
    VecFx32 pos;
    VecFx32 target;
    VecFx32 dir;
} Camera;

typedef struct {
    void *scene;
} Work;

extern Work *data_ov024_0215c1c4;
extern s32 func_02002e60(void);
extern void *func_02002e58(s32 a);
extern void func_020068c4(void *heap, u16 *b);
extern void func_020068c0(void *heap, s32 b);
extern void func_02006700(s32 a, void (*handler)(void));
extern void func_020d7328(void);
extern void func_02005e18(u16 *p);
extern u8 *func_0200563c(void *heap, u16 *b);
extern void func_0200560c(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void *func_020038b8(void *heap, u32 size);
extern void func_020042e8(u8 *a);
extern void func_0208e150(void *heap);
extern void func_0208f138(void);
extern void func_0208dfa0(u16 *a);
extern void *func_0208df08(void *heap, u16 *b);
extern Camera *func_0208f450(void *scene);
extern void func_02068624(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02006a30(const VecFx32 *src, VecFx32 *dst);
extern void func_02005900(void);
extern void func_020068a0(void);
extern void func_020067d8(void);
extern void func_02006734(void);

static inline void VEC_Set(VecFx32 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void *CreateScene(void *heap) {
    u16 param[8];
    void *scene;
    Camera *cam;

    func_0208e150(heap);
    func_0208f138();
    func_0208dfa0(param);
    scene = func_0208df08(heap, param);
    cam   = func_0208f450(scene);
    VEC_Set(&cam->target, 0, 0x400, 0);
    VEC_Set(&cam->pos, 0, 0x3000, 0x7000);
    func_02068624(&cam->target, &cam->pos, &cam->dir);
    func_02006a30(&cam->dir, &cam->dir);
    return scene;
}

void func_ov024_0215c018(void) {
    u16 range[2];
    u16 param[20];
    void *heap;
    u8 *screen;
    Work *work;

    heap     = func_02002e58(func_02002e60());
    range[0] = 0xff;
    range[1] = 0;
    func_020068c4(heap, range);
    func_020068c0(heap, 4);
    func_02006700(1, func_020068a0);
    func_02006700(2, func_020067d8);
    func_02006700(3, func_02006734);
    func_020d7328();
    func_02005e18(param);
    param[1]  = 1;
    param[3]  = 1;
    param[5]  = 1;
    param[4]  = 0;
    param[7]  = 8;
    param[11] = 7;
    param[12] = 16;
    param[8]  = 64;
    screen    = func_0200563c(heap, param);
    func_0200560c(screen + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    work                = func_020038b8(heap, sizeof(Work));
    work->scene         = NULL;
    data_ov024_0215c1c4 = work;
    func_020042e8(screen);
    data_ov024_0215c1c4->scene = CreateScene(heap);
    func_02005900();
}
