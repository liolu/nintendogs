#define M2C_SELF_func_0206ba04
#define M2C_SELF_func_0200668c
#define M2C_SELF_func_020ff008
#define M2C_SELF_func_0206b170
#define M2C_SELF_func_0206b014
#include "m2c.h"

#include "globals.h"

extern u8 data_02126bc8[];
extern u16 data_0213a2a0[];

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

void func_020ff008(s32, s32);
void func_0200668c(s32, s32);
void func_0206b170(void);
void func_0206b014(void);

void *func_0206ba04(s32 arg0) {
    Obj *p;

    data_0214b688 = (s32) ((void *) func_02003844((s32 *) arg0, 0x340));
    func_0206d990(arg0);
    func_020fe974(((void *) data_0214b688));
    func_020ff008((s32) ((void *) data_0214b688), (s32) func_0206b170);
    p                                           = (Obj *) ((void *) data_0214b688);
    p->unk_6c                                   = (u16) ((Unk1 *) data_02126bc8)->unk_c4;
    p->unk_6e                                   = (u16) ((Unk1 *) data_02126bc8)->unk_c6;
    ((Unk2 *) ((void *) data_0214b688))->unk_74 = 0x1000;
    ((Unk2 *) ((void *) data_0214b688))->unk_78 = 0x2BC000;
    ((Unk2 *) ((void *) data_0214b688))->unk_34 = 0x8000;
    ((Unk2 *) ((void *) data_0214b688))->unk_7c = 0;
    ((Unk2 *) ((void *) data_0214b688))->unk_82 = 1;
    ((Unk2 *) ((void *) data_0214b688))->unk_84 = 0;
    ((Unk2 *) ((void *) data_0214b688))->unk_86 = 0;
    ((Unk2 *) ((void *) data_0214b688))->unk_80 = 0;
    func_0206d990(arg0);
    func_0200668c((s32) data_0213a2a0[0], (s32) func_0206b014);
    return ((void *) data_0214b688);
}
