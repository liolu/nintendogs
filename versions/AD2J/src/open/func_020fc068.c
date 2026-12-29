#include "engine.h"
extern u8 data_0212f6fc[];
extern u8 data_02143880[];
extern void func_020c6ab8(FS_File *file);
extern s32 func_020c6768(FS_File *file, const char *path);
extern void func_020c660c(FS_File *file, s32 dest, u32 size);
extern s32 func_020c6720(FS_File *file);
extern s32 func_02003844(s32 *arg0, u32 size);
extern s32 func_0208e568(char *buffer, s32 bufsz, const char *format, ...);
s32 func_020fc068(s32 *arg0, s32 arg1) {
    FS_File file;
    char buf[0x40];
    s32 result;
    u32 size;
    char *name;

    result = 0;
    func_020c6ab8(&file);
    name = *(char **) (data_0212f6fc + arg1 * 0x1C + 8);
    if (name != NULL) {
        func_0208e568(buf, 0x40, (char *) data_02143880, name);
        if (func_020c6768(&file, buf) != 0) {
            size   = file.startPosition - file.unk_20;
            result = func_02003844(arg0, size);
            func_020c660c(&file, result, size);
            func_020c6720(&file);
        }
    }
    return result;
}
