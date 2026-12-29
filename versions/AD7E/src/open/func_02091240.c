#define M2C_SELF_func_02091240
#define M2C_SELF_func_02006770
#define M2C_SELF_func_020b602c
#define M2C_SELF_func_02090978
#define M2C_SELF_func_0209081c
#include "m2c.h"

#include "globals.h"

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

void func_020b602c(s32, s32);
void func_02006770(s32, s32);
void func_02090978(void);
void func_0209081c(void);

void *func_02091240(s32 arg0) {
    Obj *p;

    data_021577bc = (s32) ((void *) func_02003928((s32 *) arg0, 0x340));
    func_020931d4(arg0);
    func_020b5998(((void *) data_021577bc));
    func_020b602c((s32) ((void *) data_021577bc), (s32) func_02090978);
    p                                           = (Obj *) ((void *) data_021577bc);
    p->unk_6c                                   = (u16) ((Unk1 *) data_02127098)->unk_c4;
    p->unk_6e                                   = (u16) ((Unk1 *) data_02127098)->unk_c6;
    ((Unk2 *) ((void *) data_021577bc))->unk_74 = 0x1000;
    ((Unk2 *) ((void *) data_021577bc))->unk_78 = 0x2BC000;
    ((Unk2 *) ((void *) data_021577bc))->unk_34 = 0x8000;
    ((Unk2 *) ((void *) data_021577bc))->unk_7c = 0;
    ((Unk2 *) ((void *) data_021577bc))->unk_82 = 1;
    ((Unk2 *) ((void *) data_021577bc))->unk_84 = 0;
    ((Unk2 *) ((void *) data_021577bc))->unk_86 = 0;
    ((Unk2 *) ((void *) data_021577bc))->unk_80 = 0;
    func_020931d4(arg0);
    func_02006770((s32) data_0213efd8[0], (s32) func_0209081c);
    return ((void *) data_021577bc);
}
