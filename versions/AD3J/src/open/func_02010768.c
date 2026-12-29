#include "engine.h"
extern void func_020c6ab8(FS_File *file);
extern s32 func_020c6768(FS_File *file, const char *path);
extern s32 func_020c6720(FS_File *file);
extern s32 func_020c660c(FS_File *file, void *dest, s32 size);
extern s32 func_0208e568(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_0213293c[];
extern char data_02132960[];
extern u8 data_0214a60c[];
void func_02010768(void *arg0, s32 arg1) {
    u8 file[0x44];
    char buf[0x80];
    u8 *p = data_0214a60c;

    func_020c6ab8((FS_File *) file);
    func_0208e568(buf, 0x80, data_02132960, data_0213293c[arg1]);
    if (func_020c6768((FS_File *) file, buf) != 0) {
        func_020c660c((FS_File *) file, arg0, M2C_FIELD(file, u32 *, 0x24) - M2C_FIELD(file, u32 *, 0x20));
        M2C_FIELD(p, u32 *, 0)    = (u32) arg0;
        M2C_FIELD(p, s16 *, 4)    = arg1;
        M2C_FIELD(p, u32 *, 0x34) = 1;
        M2C_FIELD(p, s16 *, 0x3C) = 0;
        M2C_FIELD(p, u32 *, 0x40) = 0;
        func_020c6720((FS_File *) file);
    }
}
