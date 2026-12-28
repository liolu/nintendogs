#include "engine.h"
extern void func_02087bec(FS_File *file);
extern s32 func_0208789c(FS_File *file, const char *path);
extern s32 func_0205ebd4(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_0213ec24[];
extern char data_0213ec38[];
s32 func_020a04bc(s32 arg0) {
    u8 file[0x44];
    char buf[0x80];

    func_02087bec((FS_File *) file);
    func_0205ebd4(buf, 0x80, data_0213ec38, data_0213ec24[arg0]);
    if (func_0208789c((FS_File *) file, buf) != 0) {
        return M2C_FIELD(file, u32 *, 0x24) - M2C_FIELD(file, u32 *, 0x20);
    }
    return 0;
}
