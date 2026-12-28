#include "engine.h"
extern void func_020c6ab8(FS_File *file);
extern s32 func_020c6768(FS_File *file, const char *path);
extern s32 func_0208e568(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_0213293c[];
extern char data_02132950[];
s32 func_02010354(s32 arg0) {
    u8 file[0x44];
    char buf[0x80];

    func_020c6ab8((FS_File *) file);
    func_0208e568(buf, 0x80, data_02132950, data_0213293c[arg0]);
    if (func_020c6768((FS_File *) file, buf) != 0) {
        return M2C_FIELD(file, u32 *, 0x24) - M2C_FIELD(file, u32 *, 0x20);
    }
    return 0;
}
