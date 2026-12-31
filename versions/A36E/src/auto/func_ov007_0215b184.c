/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef s32 fx32;

typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;

typedef struct {
    u8 pad_0[0x30];
    VecFx32 at;
    VecFx32 eye;
    VecFx32 dir;
} Camera;

typedef struct {
    u16 max;
    s16 count;
    void *attr;
} OamList;

typedef struct {
    s32 scene;
    OamList *oam;
} Work;

typedef struct {
    u16 w;
    u16 h;
} Range;

extern Work *data_ov007_0215bff0;

extern void func_02002e50(void);
extern void *func_02002e48(void);
extern void func_020068b4(void *heap, Range *r);
extern void func_020068b0(void *heap, s32 n);
extern void func_020066f0(s32 slot, void (*fn)(void));
extern void func_02006890(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_ov007_0215b474(void);
extern void func_ov007_0215aff4(void *heap);
extern s32 func_ov007_0215b330(void *heap);
extern void *func_020038a8(void *heap, u32 size);
extern void func_020042d8(s32 a);
extern void func_0208bab0(void *heap);
extern void func_0208ca98(void);
extern void func_0208b900(u32 *desc);
extern s32 func_0208b868(void *heap, u32 *desc);
extern Camera *func_0208cdb0(s32 scene);
extern void func_02067890(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_02006a20(const VecFx32 *src, VecFx32 *dst);
extern void func_02096870(void);
extern OamList *func_02006cb4(void *heap, s32 n);
extern void func_0206c24c(u32 data, void *dest, u32 size);
extern void func_020075b8(void *heap);
extern void func_ov007_0215b824(void *heap);
extern void func_020058f0(void);

static inline void VEC_Set(VecFx32 *v, fx32 x, fx32 y, fx32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    vu32 d = data;
    func_0206c24c(d, dest, size);
}

static inline void ClearOam(OamList *l) {
    l->count = 0;
    MI_CpuFill32(l->attr, 0xc0, l->max * 8);
}

void func_ov007_0215b184(void) {
    u32 desc[4];
    Range r;
    void *heap;
    s32 a;
    s32 scene;
    Camera *cam;
    Work *w;
    VecFx32 *eye;
    VecFx32 *at;

    func_02002e50();
    heap = func_02002e48();
    r.w  = 255;
    r.h  = 0;
    func_020068b4(heap, &r);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov007_0215b474);
    func_ov007_0215aff4(heap);
    a                   = func_ov007_0215b330(heap);
    w                   = func_020038a8(heap, sizeof(Work));
    w->scene            = 0;
    data_ov007_0215bff0 = w;
    func_020042d8(a);
    *(vu16 *) 0x04000304 |= 0x8000;
    func_0208bab0(heap);
    func_0208ca98();
    func_0208b900(desc);
    scene = func_0208b868(heap, desc);
    cam   = func_0208cdb0(scene);
    eye   = &cam->eye;
    VEC_Set(eye, 0, 0x400, 0);
    at = &cam->at;
    VEC_Set(at, 0, 0x3000, 0x7000);
    func_02067890(eye, at, &cam->dir);
    func_02006a20(&cam->dir, &cam->dir);
    data_ov007_0215bff0->scene = scene;
    func_02096870();
    data_ov007_0215bff0->oam = func_02006cb4(heap, 128);
    ClearOam(data_ov007_0215bff0->oam);
    func_020075b8(heap);
    func_ov007_0215b824(heap);
    func_020058f0();
}
