#include "engine.h"
extern void func_02083b9c(FS_File *file);
extern s32 func_0208384c(FS_File *file, const char *path);
extern s32 func_0205a120(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_02144274[];
extern char data_02144288[];
s32 func_020a4350(s32 arg0) {
    u8 file[0x48];
    char buf[0x80];

    func_02083b9c((FS_File *) file);
    func_0205a120(buf, 0x80, data_02144288, data_02144274[arg0]);
    if (func_0208384c((FS_File *) file, buf) != 0) {
        return M2C_FIELD(file, u32 *, 0x28) - M2C_FIELD(file, u32 *, 0x24);
    }
    return 0;
}
