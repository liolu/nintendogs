/* from func_020bec34 of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} VecFx32;
typedef struct {
    VecFx32 x, y, z, t;
} Mtx43;
typedef struct {
    s32 value;
    s32 unk_4;
} TableEntry;

typedef struct {
    u8 unk_00[0x98];
    s16 dogId;          /* 0x98 */
    u8 unk_9a[0x2e];
    Mtx43 mtx;          /* 0xc8 */
    u8 unk_f8[0x30];
    s32 height;         /* 0x128 */
    u8 unk_12c[4];
    VecFx32 offset;     /* 0x130 */
    u8 unk_13c[0x2c];
    s32 mode;           /* 0x168 */
} Obj;

extern void *func_01ffda04(s32 id);
extern void func_02108e40(Obj *obj, void *dog, VecFx32 *out);
extern void func_02027140(void *dog, Mtx43 *out, s32 n);
extern void func_01ff810c(VecFx32 *v, Mtx43 *m, Mtx43 *out);
extern s32 func_020280f8(void *dog);
extern s32 func_02027410(void *dog);
extern void func_02027608(void *dog, VecFx32 *out);
extern void func_01ff832c(s32 k, VecFx32 *dir, VecFx32 *base, VecFx32 *out);
extern s32 func_020280e0(void *dog);
extern void func_02027630(void *dog, VecFx32 *out);
extern void func_02027534(void *dog, Mtx43 *out);
extern TableEntry data_02148b18[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

/* Computes the dog's target position in *out from its bone matrix, according to the placement mode. */
void func_02108bb4(Obj *obj, VecFx32 *out) {
    void *dog = func_01ffda04(obj->dogId);

    switch (obj->mode) {
        case 0: {
            Mtx43 m;
            func_02108e40(obj, func_01ffda04(obj->dogId), out);
            func_02027140(dog, &m, 12);
            func_01ff810c(&obj->offset, &m, &obj->mtx);
            break;
        }
        case 1: {
            Mtx43 m;
            VecFx32 base;
            VecFx32 axisX;
            VecFx32 axisY;
            Mtx43 m2;
            func_020280f8(dog);
            func_02027410(dog);
            func_02027608(dog, &base);
            func_02027140(dog, &m, 12);
            axisX.x = m.x.x;
            axisX.y = m.x.y;
            axisX.z = m.x.z;
            axisY.x = m.y.x;
            axisY.y = m.y.y;
            axisY.z = m.y.z;
            func_01ff832c(-FxMul(obj->height, 0xccd), &axisY, &base, out);
            func_01ff832c(FxMul(obj->height, 0x333), &axisX, out, out);
            func_02027140(dog, &m2, 12);
            func_01ff810c(&obj->offset, &m2, &obj->mtx);
            break;
        }
        case 2: {
            VecFx32 base;
            Mtx43 m;
            VecFx32 axisX;
            VecFx32 axisY;
            s32 height = obj->height;
            s32 k;
            TableEntry *entry = &data_02148b18[func_020280e0(dog)];
            func_02027630(dog, &base);
            func_02027534(dog, &m);
            axisX.x = m.x.x;
            axisX.y = m.x.y;
            axisX.z = m.x.z;
            axisY.x = m.z.x;
            axisY.y = m.z.y;
            axisY.z = m.z.z;
            func_020280f8(dog);
            k = FxMul(entry->value, func_020280f8(dog));
            func_01ff832c(0, &axisX, &base, out);
            func_01ff832c(height + k, &axisY, out, out);
            out->y = obj->height;
            break;
        }
    }
}
