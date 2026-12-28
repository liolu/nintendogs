#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
    u8 unk_ac[0x1c];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

typedef struct {
    s32 x, y, z;
} UnkVec32;

M2C_UNK func_020069bc(void *, void *);              /* extern */
void func_02069504(void *, void *, void *);         /* extern */
void func_021077d8(void *);                         /* extern */
void func_021077e8(void *);                         /* extern */
void func_02028fc4();                               /* extern */
unsigned char *func_01ffda04(int);                  /* extern */
void func_020d6a48(Obj *arg0) {
    UnkVec32 vec_a;
    UnkVec32 vec_b;
    UnkVec32 vec_c;
    s32 a0, a1, a2;
    s16 i;
    unsigned char *ent;

    switch (arg0->unk_90) {
        case 0:
            func_021077d8(arg0);
            break;
        case 1:
            a2      = arg0->unk_d0;
            a1      = arg0->unk_cc;
            a0      = arg0->unk_c8;
            vec_a.x = a0;
            vec_a.y = a1;
            vec_a.z = a2;
            a2      = arg0->unk_dc;
            a1      = arg0->unk_d8;
            a0      = arg0->unk_d4;
            vec_b.x = a0;
            vec_b.y = a1;
            vec_b.z = a2;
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
            break;
        case 2:
            func_021077e8(arg0);
            break;
        case 3:
            arg0->unk_a8 = 0;
            for (i = 0; i < 3; i++) {
                ent = func_01ffda04(i);
                if (ent != 0) {
                    func_02028fc4(ent, 0x4B, 1);
                }
            }
            break;
    }
}
