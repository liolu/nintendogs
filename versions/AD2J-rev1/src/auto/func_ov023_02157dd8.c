/* from func_ov023_0215c1b8 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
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

extern Work *data_ov023_02157f84;
extern s32 func_02002dec(void);
extern void *func_02002de4(s32 a);
extern void func_02006850(void *heap, u16 *b);
extern void func_0200684c(void *heap, s32 b);
extern void func_0200668c(s32 a, void (*handler)(void));
extern void func_02120764(void);
extern void func_02005da4(u16 *p);
extern u8 *func_020055c8(void *heap, u16 *b);
extern void func_02005598(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void *func_02003844(void *heap, u32 size);
extern void func_02004274(u8 *a);
extern void func_020c3d00(void *heap);
extern void func_020c4ce8(void);
extern void func_020c3b50(u16 *a);
extern void *func_020c3ab8(void *heap, u16 *b);
extern Camera *func_020c5000(void *scene);
extern void func_02069634(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_020069bc(const VecFx32 *src, VecFx32 *dst);
extern void func_0200588c(void);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);

static inline void VEC_Set(VecFx32 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void *CreateScene(void *heap) {
    u16 param[8];
    void *scene;
    Camera *cam;

    func_020c3d00(heap);
    func_020c4ce8();
    func_020c3b50(param);
    scene = func_020c3ab8(heap, param);
    cam   = func_020c5000(scene);
    VEC_Set(&cam->target, 0, 0x400, 0);
    VEC_Set(&cam->pos, 0, 0x3000, 0x7000);
    func_02069634(&cam->target, &cam->pos, &cam->dir);
    func_020069bc(&cam->dir, &cam->dir);
    return scene;
}

void func_ov023_02157dd8(void) {
    u16 range[2];
    u16 param[20];
    void *heap;
    u8 *screen;
    Work *work;

    heap     = func_02002de4(func_02002dec());
    range[0] = 0xff;
    range[1] = 0;
    func_02006850(heap, range);
    func_0200684c(heap, 4);
    func_0200668c(1, func_0200682c);
    func_0200668c(2, func_02006764);
    func_0200668c(3, func_020066c0);
    func_02120764();
    func_02005da4(param);
    param[1]  = 1;
    param[3]  = 1;
    param[5]  = 1;
    param[4]  = 0;
    param[7]  = 8;
    param[11] = 7;
    param[12] = 16;
    param[8]  = 64;
    screen    = func_020055c8(heap, param);
    func_02005598(screen + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    work                = func_02003844(heap, sizeof(Work));
    work->scene         = NULL;
    data_ov023_02157f84 = work;
    func_02004274(screen);
    data_ov023_02157f84->scene = CreateScene(heap);
    func_0200588c();
}
