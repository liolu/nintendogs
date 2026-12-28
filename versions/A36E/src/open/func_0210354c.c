#define M2C_SELF_func_0210354c
#define M2C_SELF_func_020066f0
#define M2C_SELF_func_0208cc5c
#define M2C_SELF_func_02102cac
#define M2C_SELF_func_02102b50
#include "m2c.h"

#include "globals.h"

extern u8 data_02123900[];
extern u16 data_02148dac[];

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

void func_0208cc5c(s32, s32);
void func_020066f0(s32, s32);
void func_02102cac(void);
void func_02102b50(void);

void *func_0210354c(s32 arg0) {
    Obj *p;

    data_02154ae4 = (s32) ((void *) func_020038a8((s32 *) arg0, 0x340));
    func_021054e0(arg0);
    func_0208c5c8(((void *) data_02154ae4));
    func_0208cc5c((s32) ((void *) data_02154ae4), (s32) func_02102cac);
    p                                           = (Obj *) ((void *) data_02154ae4);
    p->unk_6c                                   = (u16) ((Unk1 *) data_02123900)->unk_c4;
    p->unk_6e                                   = (u16) ((Unk1 *) data_02123900)->unk_c6;
    ((Unk2 *) ((void *) data_02154ae4))->unk_74 = 0x1000;
    ((Unk2 *) ((void *) data_02154ae4))->unk_78 = 0x2BC000;
    ((Unk2 *) ((void *) data_02154ae4))->unk_34 = 0x8000;
    ((Unk2 *) ((void *) data_02154ae4))->unk_7c = 0;
    ((Unk2 *) ((void *) data_02154ae4))->unk_82 = 1;
    ((Unk2 *) ((void *) data_02154ae4))->unk_84 = 0;
    ((Unk2 *) ((void *) data_02154ae4))->unk_86 = 0;
    ((Unk2 *) ((void *) data_02154ae4))->unk_80 = 0;
    func_021054e0(arg0);
    func_020066f0((s32) data_02148dac[0], (s32) func_02102b50);
    return ((void *) data_02154ae4);
}
