/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02022164 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 v[3];
} Ids;

typedef struct {
    u8 v[3];
} Order;

typedef struct {
    u8 pad_0[0x54];
    s32 unk_54;
} Obj;

typedef struct {
    u8 pad_0[0x88];
    s8 kind;
} Pet;

typedef struct {
    u8 pad_0[0x6];
    s8 mode;
    u8 pad_7[0x8];
    s8 unk_0f;
    u8 pad_10[0x10];
    s16 unk_20;
    u8 pad_22[0x8];
    u16 timer;
    u8 pad_2c[0x73b0];
    Obj *objs[3];
} Game;

typedef struct {
    u8 pad_0[0x6c];
    s16 unk_6c;
    s16 unk_6e;
} Info;

extern s32 *data_02154c9c;
extern s32 data_02136d80[];
extern s32 data_02136d5c[];
extern s32 data_02136d74[];
extern s32 data_02136d50[];
extern s32 data_02136d68[];
extern s32 data_02136d44[];
extern const Order data_0213832c;
extern const Ids data_0213833c;
extern Game *data_0214b484;

extern void func_02022a4c(void);
extern void func_02084980(s32 a, s32 b, s32 c);
extern void func_020f07bc(s32 a);
extern void func_02022870(Pet *p, Vec3 *a, Vec3 *b);
extern Obj *func_02084a14(s32 a, s32 b, Vec3 *c);
extern Info *func_0210634c(void);
extern s32 func_02069098(s32 a, s32 b);

static inline s32 Handle(void) {
    return data_02154c9c != NULL ? *data_02154c9c : 0;
}

static inline s32 Mul(s32 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

void func_02022154(Pet *p, s32 a, s32 kind, s32 b, BOOL show) {
    Vec3 v[2];
    Ids ids;
    Order order;
    s16 i;

    func_02022a4c();
    switch (kind) {
        case 0:
            func_02084980(Handle(), 108, data_02136d80[p->kind]);
            func_02084980(Handle(), 109, data_02136d5c[p->kind]);
            break;
        case 1:
            func_02084980(Handle(), 108, data_02136d74[p->kind]);
            func_02084980(Handle(), 109, data_02136d50[p->kind]);
            break;
        case 2:
            func_02084980(Handle(), 108, data_02136d68[p->kind]);
            func_02084980(Handle(), 109, data_02136d44[p->kind]);
            break;
    }
    func_020f07bc(66);
    if (!show) {
        return;
    }
    ids   = data_0213833c;
    order = data_0213832c;
    func_02022870(p, &v[0], &v[1]);
    for (i = 0; i < 3; i++) {
        Game *g    = data_0214b484;
        g->objs[i] = func_02084a14(Handle(), ids.v[i], &v[order.v[i]]);
        if (data_0214b484->objs[i] != NULL) {
            Info *a                        = func_0210634c();
            Info *b                        = func_0210634c();
            data_0214b484->objs[i]->unk_54 = (s16) Mul(func_02069098(a->unk_6c, b->unk_6e), 0x1c00);
        }
    }
    data_0214b484->mode   = 2;
    data_0214b484->timer  = 200;
    data_0214b484->unk_0f = a;
    data_0214b484->unk_20 = b;
}
