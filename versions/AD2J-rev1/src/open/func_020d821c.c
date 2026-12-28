#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0x12];
    s32 unk_b4;
    u8 unk_b8[0x10];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0xc];
    s32 unk_f8;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

extern void func_02069504(Vec3 *, Vec3 *, Vec3 *);
extern void func_020069bc(Vec3 *, Vec3 *);
extern void func_02069668(Vec3 *, Vec3 *, Vec3 *);
extern void func_02108220(void *, s32);
extern s32 func_02111cbc(u16, s32);
extern void func_020d8418(void);
extern void func_020d83b0(void);
extern void func_020d836c(void);
extern void func_020d8368(void);
extern void func_0210fe58(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);

void func_020d821c(Obj *arg0) {
    Vec3 vec_a;
    Vec3 vec_b;
    Vec3 vec_c;
    s32 x, y, z;

    arg0->unk_b4 -= 0x52;
    func_02069668((Vec3 *) ((s8 *) (u8 *) arg0 + 0xBC), (Vec3 *) ((s8 *) (u8 *) arg0 + 0xB0),
                  (Vec3 *) ((s8 *) (u8 *) arg0 + 0xBC));
    func_02108220(arg0, 0x11C2);
    x       = arg0->unk_c8;
    z       = arg0->unk_d0;
    y       = arg0->unk_cc;
    vec_a.x = x;
    vec_a.y = y;
    vec_a.z = z;
    x       = arg0->unk_d4;
    z       = arg0->unk_dc;
    y       = arg0->unk_d8;
    vec_b.x = x;
    vec_b.y = y;
    vec_b.z = z;
    func_02069504(&vec_a, &vec_b, &vec_c);
    func_020069bc(&vec_a, &vec_a);
    func_020069bc(&vec_c, &vec_c);
    func_02069504(&vec_c, &vec_a, &vec_b);
    arg0->unk_c8 = vec_a.x;
    arg0->unk_cc = vec_a.y;
    arg0->unk_d0 = vec_a.z;
    arg0->unk_d4 = vec_b.x;
    arg0->unk_d8 = vec_b.y;
    arg0->unk_dc = vec_b.z;
    arg0->unk_e0 = vec_c.x;
    arg0->unk_e4 = vec_c.y;
    arg0->unk_e8 = vec_c.z;
    func_0210fe58(arg0, arg0->unk_f8, 0, 0, func_02111cbc(arg0->unk_a0, arg0->unk_f8), &func_020d8418, &func_020d83b0, 0,
                  &func_020d836c, &func_020d8368);
}
