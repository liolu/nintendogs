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

extern Work *data_ov024_0215f264;
extern s32 func_02085f8c(void);
extern void *func_02085f84(s32 a);
extern void func_020899f8(void *heap, u16 *b);
extern void func_020899f4(void *heap, s32 b);
extern void func_02089834(s32 a, void (*handler)(void));
extern void func_020d8374(void);
extern void func_02088f4c(u16 *p);
extern u8 *func_02088770(void *heap, u16 *b);
extern void func_02088740(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void *func_020869ec(void *heap, u32 size);
extern void func_0208741c(u8 *a);
extern void func_0208eb98(void *heap);
extern void func_0208fb80(void);
extern void func_0208e9e8(u16 *a);
extern void *func_0208e950(void *heap, u16 *b);
extern Camera *func_0208fe98(void *scene);
extern void func_02063658(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02089b64(const VecFx32 *src, VecFx32 *dst);
extern void func_02088a34(void);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);

static inline void VEC_Set(VecFx32 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void *CreateScene(void *heap) {
    u16 param[8];
    void *scene;
    Camera *cam;

    func_0208eb98(heap);
    func_0208fb80();
    func_0208e9e8(param);
    scene = func_0208e950(heap, param);
    cam   = func_0208fe98(scene);
    VEC_Set(&cam->target, 0, 0x400, 0);
    VEC_Set(&cam->pos, 0, 0x3000, 0x7000);
    func_02063658(&cam->target, &cam->pos, &cam->dir);
    func_02089b64(&cam->dir, &cam->dir);
    return scene;
}

void func_ov024_0215f0b8(void) {
    u16 range[2];
    u16 param[20];
    void *heap;
    u8 *screen;
    Work *work;

    heap     = func_02085f84(func_02085f8c());
    range[0] = 0xff;
    range[1] = 0;
    func_020899f8(heap, range);
    func_020899f4(heap, 4);
    func_02089834(1, func_020899d4);
    func_02089834(2, func_0208990c);
    func_02089834(3, func_02089868);
    func_020d8374();
    func_02088f4c(param);
    param[1]  = 1;
    param[3]  = 1;
    param[5]  = 1;
    param[4]  = 0;
    param[7]  = 8;
    param[11] = 7;
    param[12] = 16;
    param[8]  = 64;
    screen    = func_02088770(heap, param);
    func_02088740(screen + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    work                = func_020869ec(heap, sizeof(Work));
    work->scene         = NULL;
    data_ov024_0215f264 = work;
    func_0208741c(screen);
    data_ov024_0215f264->scene = CreateScene(heap);
    func_02088a34();
}
