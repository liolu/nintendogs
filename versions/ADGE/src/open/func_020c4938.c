#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
    u8 unk_78[0x4];
    s32 unk_7c;
    u8 unk_80[0x10];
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
    u8 unk_ec[0x128];
    s32 unk_214;
} Obj;

typedef struct {
    s32 x, y, z;
} UnkVec32;

M2C_UNK func_02006a20(void *, void *);      /* extern */
void func_0206810c(void *, void *, void *); /* extern */
void func_020a7460(void *);                 /* extern */
void func_020a7470(void *);                 /* extern */
void func_020a8df4(void *);                 /* extern */
void func_0208b39c(void *);                 /* extern */

M2C_UNK func_02006a20(void *, void *);
void func_0206810c(void *, void *, void *);
void func_020a7460(void *);
void func_020a7470(void *);
void func_020a8df4(void *);
void func_0208b39c(void *);
void func_020c4938(Obj *arg0) {
    UnkVec32 vec_a;
    UnkVec32 vec_b;
    UnkVec32 vec_c;
    s32 a0, a1, a2;
    Unk1 *p74;
    Unk2 *p7C;
    Unk3 *p214;

    switch (arg0->unk_90) {
        case 0:
            func_020a7460(arg0);
            break;
        case 2:
            func_020a7470(arg0);
            p7C                         = (Unk2 *) ((s32 *) arg0->unk_7c);
            p74                         = (Unk1 *) ((s32 *) arg0->unk_74);
            p74->unk_20 = 0;
            p7C->unk_0c  = 0;
            break;
        case 3:
            p214                         = (Unk3 *) ((s32 *) arg0->unk_214);
            arg0->unk_a8 = 0;
            p7C                          = (Unk2 *) ((s32 *) arg0->unk_7c);
            p74                          = (Unk1 *) ((s32 *) arg0->unk_74);
            p74->unk_20  = 0x1000;
            p7C->unk_0c   = 0x1000;
            p214->unk_04    = 0;
            func_0208b39c((u8 *) (u8 *) arg0 + 0x190);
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
            func_0206810c(&vec_a, &vec_b, &vec_c);
            func_02006a20(&vec_a, &vec_a);
            func_02006a20(&vec_c, &vec_c);
            func_0206810c(&vec_c, &vec_a, &vec_b);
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
        case 4:
            func_020a8df4(arg0);
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            break;
    }
}
