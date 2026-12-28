#include "engine.h"
extern void func_02088ad4(FS_File *file);
extern s32 func_02088784(FS_File *file, const char *path);
extern s32 func_0205f0c0(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_0214d4ec[];
extern char data_0214d500[];
s32 func_0211a198(s32 arg0) {
    u8 file[0x48];
    char buf[0x80];

    func_02088ad4((FS_File *) file);
    func_0205f0c0(buf, 0x80, data_0214d500, data_0214d4ec[arg0]);
    if (func_02088784((FS_File *) file, buf) != 0) {
        return M2C_FIELD(file, u32 *, 0x28) - M2C_FIELD(file, u32 *, 0x24);
    }
    return 0;
}
