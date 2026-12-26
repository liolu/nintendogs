#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
} Obj;
extern s8 *data_02158ac8;
void func_0207e124(s32);
void func_0207e124(s32 arg0);
void func_020c7740(void) {
    if (((Obj *) data_02158ac8)->unk_0c != 0) {
        func_0207e124(((Obj *) data_02158ac8)->unk_0c);
    }
    ((Obj *) data_02158ac8)->unk_08   = 0xFFFF;
    ((Obj *) data_02158ac8)->unk_0c = 0;
}
