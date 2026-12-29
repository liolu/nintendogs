#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s16 unk_54;
    s16 unk_56;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

typedef struct {
    u16 f0;
    u16 f2;
    s32 f4;
} B83ec;

typedef struct {
    s32 x, y, z;
} Vec3;

extern u8 data_02149e3c[];
extern u8 data_02126fc0[];

void func_0209924c(void *a, void *b, void *c);
void func_02098f08(void *a, void *b, s32 c);
void func_01ff832c(s32 a, void *b, void *c, void *d);
void func_0207c888(void *a, void *b, s32 c, s32 d, s32 e);
void func_0207c6f0(void *a, void *b, void *c, void *d, void *e);

void func_0207d468(B83ec *arg0, Unk1 *arg1) {
    Vec3 v4, v10, v1c;

    if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x100)) {
        func_0209924c((u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x30, &v4);
        v4.y = 0;
        func_02098f08(&v4, &v4, 0);
        v10.x = v4.z;
        v10.y = 0;
        v10.z = -v4.x;
        v1c.x = 0;
        v1c.y = 0x1000;
        v1c.z = 0;
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x40)) {
            func_01ff832c(0x400, &v4, (u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x3C);
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x80)) {
            func_01ff832c(-0x400, &v4, (u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x3C);
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x20)) {
            func_01ff832c(0x400, &v10, (u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x3C);
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x10)) {
            func_01ff832c(-0x400, &v10, (u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x3C);
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x400)) {
            func_01ff832c(0x400, &v1c, (u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x3C);
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x800)) {
            func_01ff832c(-0x400, &v1c, (u8 *) arg1 + 0x3C, (u8 *) arg1 + 0x3C);
        }
    } else {
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x20)) {
            arg0->f2 -= 0x100;
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x10)) {
            arg0->f2 += 0x100;
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x80)) {
            arg0->f0 -= 0x100;
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x40)) {
            arg0->f0 += 0x100;
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x400)) {
            arg0->f4 -= 0x400;
            if (arg0->f4 <= 0x1000) {
                arg0->f4 = 0x1000;
            }
        }
        if ((u16) (((Obj *) data_02149e3c)->unk_02 & 0x800)) {
            arg0->f4 += 0x400;
        }
        if ((u32) arg0->f0 > 0x3F00 && (u32) arg0->f0 <= 0x8000) {
            arg0->f0 = 0x3F00;
        } else if ((u32) arg0->f0 < 0xC100 && (u32) arg0->f0 > 0x8000) {
            arg0->f0 = 0xC100;
        }
    }
    func_0207c888((u8 *) arg1 + 0x30, (u8 *) arg1 + 0x3C, arg0->f4, arg0->f0, arg0->f2);
    func_0207c6f0((u8 *) arg1 + 0x60, (u8 *) arg1 + 0x54, (u8 *) arg1 + 0x48, (u8 *) arg1 + 0x30, (u8 *) arg1 + 0x3C);
    arg1->unk_6c = ((Unk2 *) data_02126fc0)->unk_54;
    arg1->unk_6e = ((Unk2 *) data_02126fc0)->unk_56;
}
