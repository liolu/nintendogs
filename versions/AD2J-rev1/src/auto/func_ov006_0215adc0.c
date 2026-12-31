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

extern Work *data_ov006_0215bc30;

extern void func_02002dec(void);
extern void *func_02002de4(void);
extern void func_02006850(void *heap, Range *r);
extern void func_0200684c(void *heap, s32 n);
extern void func_0200668c(s32 slot, void (*fn)(void));
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_ov006_0215b0b0(void);
extern void func_ov006_0215ac30(void *heap);
extern s32 func_ov006_0215af6c(void *heap);
extern void *func_02003844(void *heap, u32 size);
extern void func_02004274(s32 a);
extern void func_020c3d00(void *heap);
extern void func_020c4ce8(void);
extern void func_020c3b50(u32 *desc);
extern s32 func_020c3ab8(void *heap, u32 *desc);
extern Camera *func_020c5000(s32 scene);
extern void func_02069634(const VecFx32 *a, const VecFx32 *b, VecFx32 *ab);
extern void func_020069bc(const VecFx32 *src, VecFx32 *dst);
extern void func_020cec68(void);
extern OamList *func_02006c50(void *heap, s32 n);
extern void func_0206dff0(u32 data, void *dest, u32 size);
extern void func_02007554(void *heap);
extern void func_ov006_0215b460(void *heap);
extern void func_0200588c(void);

static inline void VEC_Set(VecFx32 *v, fx32 x, fx32 y, fx32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    vu32 d = data;
    func_0206dff0(d, dest, size);
}

static inline void ClearOam(OamList *l) {
    l->count = 0;
    MI_CpuFill32(l->attr, 0xc0, l->max * 8);
}

void func_ov006_0215adc0(void) {
    u32 desc[4];
    Range r;
    void *heap;
    s32 a;
    s32 scene;
    Camera *cam;
    Work *w;
    VecFx32 *eye;
    VecFx32 *at;

    func_02002dec();
    heap = func_02002de4();
    r.w  = 255;
    r.h  = 0;
    func_02006850(heap, &r);
    func_0200684c(heap, 4);
    func_0200668c(0, func_0200682c);
    func_0200668c(1, func_02006764);
    func_0200668c(2, func_020066c0);
    func_0200668c(3, func_ov006_0215b0b0);
    func_ov006_0215ac30(heap);
    a                   = func_ov006_0215af6c(heap);
    w                   = func_02003844(heap, sizeof(Work));
    w->scene            = 0;
    data_ov006_0215bc30 = w;
    func_02004274(a);
    *(vu16 *) 0x04000304 |= 0x8000;
    func_020c3d00(heap);
    func_020c4ce8();
    func_020c3b50(desc);
    scene = func_020c3ab8(heap, desc);
    cam   = func_020c5000(scene);
    eye   = &cam->eye;
    VEC_Set(eye, 0, 0x400, 0);
    at = &cam->at;
    VEC_Set(at, 0, 0x3000, 0x7000);
    func_02069634(eye, at, &cam->dir);
    func_020069bc(&cam->dir, &cam->dir);
    data_ov006_0215bc30->scene = scene;
    func_020cec68();
    data_ov006_0215bc30->oam = func_02006c50(heap, 128);
    ClearOam(data_ov006_0215bc30->oam);
    func_02007554(heap);
    func_ov006_0215b460(heap);
    func_0200588c();
}
