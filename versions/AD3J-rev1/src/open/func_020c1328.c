#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x66];
    s16 unk_66;
} Unk1;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

extern void func_0205e950(char *buf, u32 len, const char *fmt, s32 arg);
extern void func_0208ba94(FS_FileL *file);
extern s32 func_0208b744(FS_FileL *file, const char *path);
extern void func_0208b5e8(FS_FileL *file, u8 *dest, u32 size);
extern s32 func_0208b6fc(FS_FileL *file);
extern u8 *func_02003844(s32 arg0, u32 size);
extern s32 func_020c6530(s32 arg0, s32 arg1, s32 arg2);
extern void func_020ca918(u8 *arg0, s32 arg1);
extern void func_020ca984(u8 *arg0);

void func_020c1328(s32 *arg0, s32 *arg1, s32 arg2, s16 arg3) {
    char name[0x40];
    FS_FileL file;
    FS_FileL file2;
    Unk1 *p;
    u32 size;
    s32 *rec = (s32 *) (data_0212d8e8 + arg3 * 0xC);

    func_0205e950(name, 0x40, data_02141394, arg3);
    p = (Unk1 *) 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        p    = (Unk1 *) func_02003844(arg2, size);
        func_0208b5e8(&file, (u8 *) p, size);
        func_0208b6fc(&file);
    }
    func_020ca918((u8 *) p, func_020c6530(((Obj *) data_02154c3c)->unk_38, rec[2], 0));
    p->unk_66 = ((Unk2 *) rec)->unk_04;
    func_020ca984((u8 *) p);
    *arg0 = (s32) (u8 *) p;
    func_0205e950(name, 0x40, data_021413ac, arg3);
    p = (Unk1 *) 0;
    func_0208ba94(&file2);
    if (func_0208b744(&file2, name) != 0) {
        size = file2.startPosition - file2.unk_20;
        p    = (Unk1 *) func_02003844(arg2, size);
        func_0208b5e8(&file2, (u8 *) p, size);
        func_0208b6fc(&file2);
    }
    *arg1 = (s32) (u8 *) p;
}
