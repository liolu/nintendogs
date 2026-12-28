#include "engine.h"
extern u8 data_0212c07c[];
extern u8 data_0213b878[];
extern void func_02087bec(FS_File *file);
extern s32 func_0208789c(FS_File *file, const char *path);
extern void func_02087740(FS_File *file, s32 dest, u32 size);
extern s32 func_02087854(FS_File *file);
extern s32 func_020038a8(s32 *arg0, u32 size);
extern s32 func_0205ebd4(char *buffer, s32 bufsz, const char *format, ...);
s32 func_02089cbc(s32 *arg0, s32 arg1) {
    FS_File file;
    char buf[0x40];
    s32 result;
    u32 size;
    char *name;

    result = 0;
    func_02087bec(&file);
    name = *(char **) (data_0212c07c + arg1 * 0x1C + 8);
    if (name != NULL) {
        func_0205ebd4(buf, 0x40, (char *) data_0213b878, name);
        if (func_0208789c(&file, buf) != 0) {
            size   = file.startPosition - file.unk_20;
            result = func_020038a8(arg0, size);
            func_02087740(&file, result, size);
            func_02087854(&file);
        }
    }
    return result;
}
