#define M2C_SELF_func_020bc348
#define M2C_SELF_func_02006700
#define M2C_SELF_func_0208f2fc
#define M2C_SELF_func_020bba80
#define M2C_SELF_func_020bb924
#include "m2c.h"

#include "globals.h"

extern u8 data_021268f4[];
extern u16 data_021425d0[];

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

void func_0208f2fc(s32, s32);
void func_02006700(s32, s32);
void func_020bba80(void);
void func_020bb924(void);

void *func_020bc348(s32 arg0) {
    Obj *p;

    data_021592c8 = (s32) ((void *) func_020038b8((s32 *) arg0, 0x340));
    func_020be2dc(arg0);
    func_0208ec68(((void *) data_021592c8));
    func_0208f2fc((s32) ((void *) data_021592c8), (s32) func_020bba80);
    p                                           = (Obj *) ((void *) data_021592c8);
    p->unk_6c                                   = (u16) ((Unk1 *) data_021268f4)->unk_c4;
    p->unk_6e                                   = (u16) ((Unk1 *) data_021268f4)->unk_c6;
    ((Unk2 *) ((void *) data_021592c8))->unk_74 = 0x1000;
    ((Unk2 *) ((void *) data_021592c8))->unk_78 = 0x2BC000;
    ((Unk2 *) ((void *) data_021592c8))->unk_34 = 0x8000;
    ((Unk2 *) ((void *) data_021592c8))->unk_7c = 0;
    ((Unk2 *) ((void *) data_021592c8))->unk_82 = 1;
    ((Unk2 *) ((void *) data_021592c8))->unk_84 = 0;
    ((Unk2 *) ((void *) data_021592c8))->unk_86 = 0;
    ((Unk2 *) ((void *) data_021592c8))->unk_80 = 0;
    func_020be2dc(arg0);
    func_02006700((s32) data_021425d0[0], (s32) func_020bb924);
    return ((void *) data_021592c8);
}
