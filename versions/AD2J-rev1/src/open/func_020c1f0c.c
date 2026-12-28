#include "engine.h"
extern u8 data_0212d58c[];
extern u8 data_0214153c[];
extern void func_0208ba94(FS_File *file);
extern s32 func_0208b744(FS_File *file, const char *path);
extern void func_0208b5e8(FS_File *file, s32 dest, u32 size);
extern s32 func_0208b6fc(FS_File *file);
extern s32 func_02003844(s32 *arg0, u32 size);
extern s32 func_0205e950(char *buffer, s32 bufsz, const char *format, ...);
s32 func_020c1f0c(s32 *arg0, s32 arg1) {
    FS_File file;
    char buf[0x40];
    s32 result;
    u32 size;
    char *name;

    result = 0;
    func_0208ba94(&file);
    name = *(char **) (data_0212d58c + arg1 * 0x1C + 8);
    if (name != NULL) {
        func_0205e950(buf, 0x40, (char *) data_0214153c, name);
        if (func_0208b744(&file, buf) != 0) {
            size   = file.startPosition - file.unk_20;
            result = func_02003844(arg0, size);
            func_0208b5e8(&file, result, size);
            func_0208b6fc(&file);
        }
    }
    return result;
}
