/* from func_ov024_0215c1b8 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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

extern Work *data_ov024_02158344;
extern s32 func_02002e50(void);
extern void *func_02002e48(s32 a);
extern void func_020068b4(void *heap, u16 *b);
extern void func_020068b0(void *heap, s32 b);
extern void func_020066f0(s32 a, void (*handler)(void));
extern void func_0211de80(void);
extern void func_02005e08(u16 *p);
extern u8 *func_0200562c(void *heap, u16 *b);
extern void func_020055fc(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void *func_020038a8(void *heap, u32 size);
extern void func_020042d8(u8 *a);
extern void func_0208bab0(void *heap);
extern void func_0208ca98(void);
extern void func_0208b900(u16 *a);
extern void *func_0208b868(void *heap, u16 *b);
extern Camera *func_0208cdb0(void *scene);
extern void func_02067890(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02006a20(const VecFx32 *src, VecFx32 *dst);
extern void func_020058f0(void);
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);

static inline void VEC_Set(VecFx32 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void *CreateScene(void *heap) {
    u16 param[8];
    void *scene;
    Camera *cam;

    func_0208bab0(heap);
    func_0208ca98();
    func_0208b900(param);
    scene = func_0208b868(heap, param);
    cam   = func_0208cdb0(scene);
    VEC_Set(&cam->target, 0, 0x400, 0);
    VEC_Set(&cam->pos, 0, 0x3000, 0x7000);
    func_02067890(&cam->target, &cam->pos, &cam->dir);
    func_02006a20(&cam->dir, &cam->dir);
    return scene;
}

void func_ov024_02158198(void) {
    u16 range[2];
    u16 param[20];
    void *heap;
    u8 *screen;
    Work *work;

    heap     = func_02002e48(func_02002e50());
    range[0] = 0xff;
    range[1] = 0;
    func_020068b4(heap, range);
    func_020068b0(heap, 4);
    func_020066f0(1, func_02006890);
    func_020066f0(2, func_020067c8);
    func_020066f0(3, func_02006724);
    func_0211de80();
    func_02005e08(param);
    param[1]  = 1;
    param[3]  = 1;
    param[5]  = 1;
    param[4]  = 0;
    param[7]  = 8;
    param[11] = 7;
    param[12] = 16;
    param[8]  = 64;
    screen    = func_0200562c(heap, param);
    func_020055fc(screen + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    work                = func_020038a8(heap, sizeof(Work));
    work->scene         = NULL;
    data_ov024_02158344 = work;
    func_020042d8(screen);
    data_ov024_02158344->scene = CreateScene(heap);
    func_020058f0();
}
