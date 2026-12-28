#define M2C_SELF_func_02106264
#define M2C_SELF_func_0200668c
#define M2C_SELF_func_020c4eac
#define M2C_SELF_func_021059c4
#define M2C_SELF_func_02105868
#include "m2c.h"

#include "globals.h"

extern u8 data_02124be0[];
extern u16 data_02148924[];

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

void func_020c4eac(s32, s32);
void func_0200668c(s32, s32);
void func_021059c4(void);
void func_02105868(void);

void *func_02106264(s32 arg0) {
    Obj *p;

    data_0215607c = (s32) ((void *) func_02003844((s32 *) arg0, 0x340));
    func_021081f8(arg0);
    func_020c4818(((void *) data_0215607c));
    func_020c4eac((s32) ((void *) data_0215607c), (s32) func_021059c4);
    p                                           = (Obj *) ((void *) data_0215607c);
    p->unk_6c                                   = (u16) ((Unk1 *) data_02124be0)->unk_c4;
    p->unk_6e                                   = (u16) ((Unk1 *) data_02124be0)->unk_c6;
    ((Unk2 *) ((void *) data_0215607c))->unk_74 = 0x1000;
    ((Unk2 *) ((void *) data_0215607c))->unk_78 = 0x2BC000;
    ((Unk2 *) ((void *) data_0215607c))->unk_34 = 0x8000;
    ((Unk2 *) ((void *) data_0215607c))->unk_7c = 0;
    ((Unk2 *) ((void *) data_0215607c))->unk_82 = 1;
    ((Unk2 *) ((void *) data_0215607c))->unk_84 = 0;
    ((Unk2 *) ((void *) data_0215607c))->unk_86 = 0;
    ((Unk2 *) ((void *) data_0215607c))->unk_80 = 0;
    func_021081f8(arg0);
    func_0200668c((s32) data_02148924[0], (s32) func_02105868);
    return ((void *) data_0215607c);
}
