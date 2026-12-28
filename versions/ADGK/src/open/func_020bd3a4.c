#define M2C_SELF_func_020bd3a4
#define M2C_SELF_func_02089834
#define M2C_SELF_func_0208fd44
#define M2C_SELF_func_020bcadc
#define M2C_SELF_func_020bc980
#include "m2c.h"

#include "globals.h"

extern u8 data_02128b8c[];
extern u16 data_02144900[];

typedef struct {
    u8 unk_00[0x34];
    u32 unk_34;
    u8 unk_38[0x3c];
    u32 unk_74;
    u32 unk_78;
    u32 unk_7c;
    u16 unk_80;
    u16 unk_82;
    u16 unk_84;
    u16 unk_86;
} Unk2;

typedef struct {
    u8 unk_00[0xc4];
    s16 unk_c4;
    s16 unk_c6;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    u16 unk_6c;
    u16 unk_6e;
} Obj;

void func_0208fd44(s32, s32);
void func_02089834(s32, s32);
void func_020bcadc(void);
void func_020bc980(void);

void *func_020bd3a4(s32 arg0) {
    Obj *p;

    data_0215ca74 = (s32) ((void *) func_020869ec((s32 *) arg0, 0x340));
    func_020bf338(arg0);
    func_0208f6b0(((void *) data_0215ca74));
    func_0208fd44((s32) ((void *) data_0215ca74), (s32) func_020bcadc);
    p                                           = (Obj *) ((void *) data_0215ca74);
    p->unk_6c                                   = (u16) ((Unk1 *) data_02128b8c)->unk_c4;
    p->unk_6e                                   = (u16) ((Unk1 *) data_02128b8c)->unk_c6;
    ((Unk2 *) ((void *) data_0215ca74))->unk_74 = 0x1000;
    ((Unk2 *) ((void *) data_0215ca74))->unk_78 = 0x2BC000;
    ((Unk2 *) ((void *) data_0215ca74))->unk_34 = 0x8000;
    ((Unk2 *) ((void *) data_0215ca74))->unk_7c = 0;
    ((Unk2 *) ((void *) data_0215ca74))->unk_82 = 1;
    ((Unk2 *) ((void *) data_0215ca74))->unk_84 = 0;
    ((Unk2 *) ((void *) data_0215ca74))->unk_86 = 0;
    ((Unk2 *) ((void *) data_0215ca74))->unk_80 = 0;
    func_020bf338(arg0);
    func_02089834((s32) data_02144900[0], (s32) func_020bc980);
    return ((void *) data_0215ca74);
}
