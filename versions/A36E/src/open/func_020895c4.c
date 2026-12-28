#include "engine.h"
extern void func_02087bec(FS_File *file);
extern s32 func_0208789c(FS_File *file, const char *path);
extern void func_02087740(FS_File *file, s32 dest, u32 size);
extern s32 func_02087854(FS_File *file);
extern s32 func_020038a8(s32 *arg0, u32 size);
extern char data_0213b784[];
#pragma opt_propagation off
#pragma opt_propagation off
s32 func_020895c4(s32 *arg0) {
    FS_File file;
    s32 result;
    u32 size;
    const char *path;

    path   = data_0213b784;
    result = 0;
    func_02087bec(&file);
    if (func_0208789c(&file, path) != 0) {
        size   = file.startPosition - file.unk_20;
        result = func_020038a8(arg0, size);
        func_02087740(&file, result, size);
        func_02087854(&file);
    }
    return result;
}
