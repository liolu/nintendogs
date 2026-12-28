#include "m2c.h"

typedef struct {
    s32 *unk_00;
} Unk1;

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
    u8 unk_fc[0x118];
    void *unk_214;
} Obj;

typedef struct {
    s32 x, y, z;
} UnkVec32;

M2C_UNK func_02006aa0(void *, void *);              /* extern */
void func_020684c8(void *, void *, void *);         /* extern */
void func_0206862c(void *, void *, void *);         /* extern */
void func_020931fc(void *, s32);                    /* extern */
M2C_UNK func_0209b264(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0209d0c8(u16, s32);                        /* extern */
extern M2C_UNK func_020aef40;
extern M2C_UNK func_020aef4c;
extern M2C_UNK func_020aef68;
extern M2C_UNK func_020af2f0;
M2C_UNK func_02006aa0(void *, void *);
void func_020684c8(void *, void *, void *);
void func_0206862c(void *, void *, void *);
void func_020931fc(void *, s32);
M2C_UNK func_0209b264(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_0209d0c8(u16, s32);
void func_020927bc(void *);
void func_020af424(void *);
void func_020927cc(u8 *arg0);
void func_02114538(u8 *arg0, s16 arg1);
void func_02094150(void *);
void func_02113e00(void *);
void func_020aede4(Obj *arg0) {
    UnkVec32 vec_a;
    Unk1 *temp_r5;
    UnkVec32 vec_b;
    UnkVec32 vec_c;
    s32 x, y, z;

    temp_r5 = (Unk1 *) (arg0->unk_214);
    arg0->unk_b4 += *temp_r5->unk_00;
    func_0206862c((u8 *) arg0 + 0xBC, (u8 *) arg0 + 0xB0, (u8 *) arg0 + 0xBC);
    func_020931fc(arg0, M2C_FIELD((void *) temp_r5->unk_00, s32 *, 0x5C));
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
    func_020684c8(&vec_a, &vec_b, &vec_c);
    func_02006aa0(&vec_a, &vec_a);
    func_02006aa0(&vec_c, &vec_c);
    func_020684c8(&vec_c, &vec_a, &vec_b);
    arg0->unk_c8 = vec_a.x;
    arg0->unk_cc = vec_a.y;
    arg0->unk_d0 = vec_a.z;
    arg0->unk_d4 = vec_b.x;
    arg0->unk_d8 = vec_b.y;
    arg0->unk_dc = vec_b.z;
    arg0->unk_e0 = vec_c.x;
    arg0->unk_e4 = vec_c.y;
    arg0->unk_e8 = vec_c.z;
    func_0209b264(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_0209d0c8(arg0->unk_a0, arg0->unk_f8),
                  &func_020af2f0, 0, &func_020aef68, &func_020aef4c, &func_020aef40);
}
