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

extern void func_0205ebd4(char *buf, u32 len, const char *fmt, s32 arg);
extern void func_02087bec(FS_FileL *file);
extern s32 func_0208789c(FS_FileL *file, const char *path);
extern void func_02087740(FS_FileL *file, u8 *dest, u32 size);
extern s32 func_02087854(FS_FileL *file);
extern u8 *func_020038a8(s32 arg0, u32 size);
extern s32 func_0208e2e4(s32 arg0, s32 arg1, s32 arg2);
extern void func_02092724(u8 *arg0, s32 arg1);
extern void func_02092790(u8 *arg0);

void func_0208902c(s32 *arg0, s32 *arg1, s32 arg2, s16 arg3) {
    char name[0x40];
    FS_FileL file;
    FS_FileL file2;
    Unk1 *p;
    u32 size;
    s32 *rec = (s32 *) (data_0212c3fc + arg3 * 0xC);

    func_0205ebd4(name, 0x40, data_0213b69c, arg3);
    p = (Unk1 *) 0;
    func_02087bec(&file);
    if (func_0208789c(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        p    = (Unk1 *) func_020038a8(arg2, size);
        func_02087740(&file, (u8 *) p, size);
        func_02087854(&file);
    }
    func_02092724((u8 *) p, func_0208e2e4(((Obj *) data_021534c4)->unk_38, rec[2], 0));
    p->unk_66 = ((Unk2 *) rec)->unk_04;
    func_02092790((u8 *) p);
    *arg0 = (s32) (u8 *) p;
    func_0205ebd4(name, 0x40, data_0213b6b4, arg3);
    p = (Unk1 *) 0;
    func_02087bec(&file2);
    if (func_0208789c(&file2, name) != 0) {
        size = file2.startPosition - file2.unk_20;
        p    = (Unk1 *) func_020038a8(arg2, size);
        func_02087740(&file2, (u8 *) p, size);
        func_02087854(&file2);
    }
    *arg1 = (s32) (u8 *) p;
}
