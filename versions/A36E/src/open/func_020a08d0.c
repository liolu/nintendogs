#include "engine.h"
extern void func_02087bec(FS_File *file);
extern s32 func_0208789c(FS_File *file, const char *path);
extern s32 func_02087854(FS_File *file);
extern s32 func_02087740(FS_File *file, void *dest, s32 size);
extern s32 func_0205ebd4(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_0213ec24[];
extern char data_0213ec48[];
extern u8 data_02153854[];
void func_020a08d0(void *arg0, s32 arg1) {
    u8 file[0x44];
    char buf[0x80];
    u8 *p = data_02153854;

    func_02087bec((FS_File *) file);
    func_0205ebd4(buf, 0x80, data_0213ec48, data_0213ec24[arg1]);
    if (func_0208789c((FS_File *) file, buf) != 0) {
        func_02087740((FS_File *) file, arg0, M2C_FIELD(file, u32 *, 0x24) - M2C_FIELD(file, u32 *, 0x20));
        M2C_FIELD(p, u32 *, 0)    = (u32) arg0;
        M2C_FIELD(p, s16 *, 4)    = arg1;
        M2C_FIELD(p, u32 *, 0x34) = 1;
        M2C_FIELD(p, s16 *, 0x3C) = 0;
        M2C_FIELD(p, u32 *, 0x40) = 0;
        func_02087854((FS_File *) file);
    }
}
