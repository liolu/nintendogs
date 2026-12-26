#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x4];
    s32 unk_10;
    u8 unk_14[0x124];
    s32 unk_138;
    u8 unk_13c[0x4];
    u16 unk_140;
    u16 unk_142;
    u8 unk_144[0x4];
    s32 unk_148;
} Obj;
extern s32 data_0214f574;
void func_0206f850(s32 arg0, s32 arg1, s32 arg2) {
    s32 buffer[0x27];
    s32 enabled;
    s32 i;
    u8 *p;

    enabled = func_02080c28();
    if (data_0214f574 == 1) {
        func_02080c3c(enabled);
        return;
    }
    data_0214f574 = 1;
    func_02070008(0);
    func_02070054(0);
    p                    = (u8 *) func_02070118();
    ((Obj *) p)->unk_00   = 0;
    ((Obj *) p)->unk_08   = 0;
    ((Obj *) p)->unk_0a   = 0;
    ((Obj *) p)->unk_10  = 0;
    ((Obj *) p)->unk_138 = 0;
    ((Obj *) p)->unk_140 = 0;
    ((Obj *) p)->unk_142 = 0;
    ((Obj *) p)->unk_148 = arg2;
    for (i = 0; i < 0x10; i++) {
        p[0x1d7] = 0;
        p += 0x68;
    }
    buffer[0] = 0;
    func_02070074(buffer);
    func_02070164();
    func_02070124(arg0 - 0xE);
    func_02070134(arg1 - 0xE);
    func_02080c3c(enabled);
}
