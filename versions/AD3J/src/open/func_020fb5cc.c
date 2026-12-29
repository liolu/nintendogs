#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x66];
    s16 unk_66;
} Unk2;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03;
    s16 unk_04;
} Obj;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0208e568(void *dst, s32 size, const void *fmt, ...);
void func_020c6ab8(void *file);
s32 func_020c6768(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_020c660c(void *file, void *dst, s32 size);
void func_020c6720(void *file);
s32 func_02100478(s32 arg0, s32 arg1, s32 arg2);
void func_021047dc(u8 *p, s32 arg1);
void func_02104848(u8 *p);
u8 *func_020fb5cc(s32 arg0, s16 arg1) {
    char name[0x40];
    FS_FileL file;
    Unk2 *p;
    u32 size;
    s32 *rec = (s32 *) (data_0212fa7c + arg1 * 0xC);

    func_0208e568(name, 0x40, data_02143708, *(u16 *) rec, ((Obj *) rec)->unk_02);
    p = (Unk2 *) 0;
    func_020c6ab8(&file);
    if (func_020c6768(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        p    = (Unk2 *) func_02003844(arg0, size);
        func_020c660c(&file, (u8 *) p, size);
        func_020c6720(&file);
    }
    func_021047dc((u8 *) p, func_02100478(((Unk1 *) data_021569e4)->unk_38, rec[2], 0));
    p->unk_66 = ((Obj *) rec)->unk_04;
    func_02104848((u8 *) p);
    return (u8 *) p;
}
