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

extern void func_02067d04(Vec3 *, Vec3 *, Vec3 *);
extern void func_02006a30(Vec3 *, Vec3 *);
extern void func_02067e68(Vec3 *, Vec3 *, Vec3 *);
extern void func_020be298(void *, s32);
extern s32 func_020c8164(u16, s32);
extern void func_020ea704(void);
extern void func_020ea69c(void);
extern void func_020ea658(void);
extern void func_020ea654(void);
extern void func_020c6300(void *, s32, s32, s32, s32, void *, void *, s32, void *, void *);

void func_020ea508(Obj *arg0) {
    Vec3 vec_a;
    Vec3 vec_b;
    Vec3 vec_c;
    s32 x, y, z;

    arg0->unk_b4 -= 0x52;
    func_02067e68((Vec3 *) ((s8 *) (u8 *) arg0 + 0xBC), (Vec3 *) ((s8 *) (u8 *) arg0 + 0xB0),
                  (Vec3 *) ((s8 *) (u8 *) arg0 + 0xBC));
    func_020be298(arg0, 0x11C2);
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
    func_02067d04(&vec_a, &vec_b, &vec_c);
    func_02006a30(&vec_a, &vec_a);
    func_02006a30(&vec_c, &vec_c);
    func_02067d04(&vec_c, &vec_a, &vec_b);
    arg0->unk_c8 = vec_a.x;
    arg0->unk_cc = vec_a.y;
    arg0->unk_d0 = vec_a.z;
    arg0->unk_d4 = vec_b.x;
    arg0->unk_d8 = vec_b.y;
    arg0->unk_dc = vec_b.z;
    arg0->unk_e0 = vec_c.x;
    arg0->unk_e4 = vec_c.y;
    arg0->unk_e8 = vec_c.z;
    func_020c6300(arg0, arg0->unk_f8, 0, 0, func_020c8164(arg0->unk_a0, arg0->unk_f8), &func_020ea704, &func_020ea69c, 0,
                  &func_020ea658, &func_020ea654);
}
