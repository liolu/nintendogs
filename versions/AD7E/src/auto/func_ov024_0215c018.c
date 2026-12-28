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
extern s32 func_02002ed0(void);
extern void *func_02002ec8(s32 a);
extern void func_02006934(void *heap, u16 *b);
extern void func_02006930(void *heap, s32 b);
extern void func_02006770(s32 a, void (*handler)(void));
extern void func_020ac210(void);
extern void func_02005e88(u16 *p);
extern u8 *func_020056ac(void *heap, u16 *b);
extern void func_0200567c(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern void *func_02003928(void *heap, u32 size);
extern void func_02004358(u8 *a);
extern void func_020b4e80(void *heap);
extern void func_020b5e68(void);
extern void func_020b4cd0(u16 *a);
extern void *func_020b4c38(void *heap, u16 *b);
extern Camera *func_020b6180(void *scene);
extern void func_020685f8(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02006aa0(const VecFx32 *src, VecFx32 *dst);
extern void func_02005970(void);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);

static inline void VEC_Set(VecFx32 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void *CreateScene(void *heap) {
    u16 param[8];
    void *scene;
    Camera *cam;

    func_020b4e80(heap);
    func_020b5e68();
    func_020b4cd0(param);
    scene = func_020b4c38(heap, param);
    cam   = func_020b6180(scene);
    VEC_Set(&cam->target, 0, 0x400, 0);
    VEC_Set(&cam->pos, 0, 0x3000, 0x7000);
    func_020685f8(&cam->target, &cam->pos, &cam->dir);
    func_02006aa0(&cam->dir, &cam->dir);
    return scene;
}

void func_ov024_0215c018(void) {
    u16 range[2];
    u16 param[20];
    void *heap;
    u8 *screen;
    Work *work;

    heap     = func_02002ec8(func_02002ed0());
    range[0] = 0xff;
    range[1] = 0;
    func_02006934(heap, range);
    func_02006930(heap, 4);
    func_02006770(1, func_02006910);
    func_02006770(2, func_02006848);
    func_02006770(3, func_020067a4);
    func_020ac210();
    func_02005e88(param);
    param[1]  = 1;
    param[3]  = 1;
    param[5]  = 1;
    param[4]  = 0;
    param[7]  = 8;
    param[11] = 7;
    param[12] = 16;
    param[8]  = 64;
    screen    = func_020056ac(heap, param);
    func_0200567c(screen + 0x2c, 1, 0, 0, 1, 5, 1, 0);
    work                = func_02003928(heap, sizeof(Work));
    work->scene         = NULL;
    data_ov024_0215c1c4 = work;
    func_02004358(screen);
    data_ov024_0215c1c4->scene = CreateScene(heap);
    func_02005970();
}
