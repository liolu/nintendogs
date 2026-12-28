#include "engine.h"
extern void func_02083b9c(FS_File *file);
extern s32 func_0208384c(FS_File *file, const char *path);
extern s32 func_02083804(FS_File *file);
extern s32 func_020836c8(FS_File *file, void *dest, s32 size);
extern s32 func_0205a120(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_02144274[];
extern char data_02144298[];
extern u8 data_0215c9d0[];
void func_020a4764(void *arg0, s32 arg1) {
    u8 file[0x48];
    char buf[0x80];
    u8 *p = data_0215c9d0;

    func_02083b9c((FS_File *) file);
    func_0205a120(buf, 0x80, data_02144298, data_02144274[arg1]);
    if (func_0208384c((FS_File *) file, buf) != 0) {
        func_020836c8((FS_File *) file, arg0, M2C_FIELD(file, u32 *, 0x28) - M2C_FIELD(file, u32 *, 0x24));
        M2C_FIELD(p, u32 *, 0)    = (u32) arg0;
        M2C_FIELD(p, s16 *, 4)    = arg1;
        M2C_FIELD(p, u32 *, 0x34) = 1;
        M2C_FIELD(p, s16 *, 0x3C) = 0;
        M2C_FIELD(p, u32 *, 0x40) = 0;
        func_02083804((FS_File *) file);
    }
}
