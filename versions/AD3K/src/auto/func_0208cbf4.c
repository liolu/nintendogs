/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "m2c.h"

#include "globals.h"

#include "engine.h"
typedef struct {
    u8 pad_0[0x20];
    u8 unk_pad20[4];
    u32 unk_20;
    u32 startPosition;
    u8 pad_2c[0x1c];
} FS_FileL;

void func_0205a120(char *buf, s32 size, const char *fmt, ...);
void func_02083b9c(FS_FileL *file);
s32 func_0208384c(FS_FileL *file, const char *name);
s32 func_020869ec(s32 *arg0, u32 size);
void func_020836c8(FS_FileL *file, s32 dst, u32 size);
void func_02083804(FS_FileL *file);

int func_02061994(void);
int func_020d6b74(void);
int func_020d6b58(void);
void func_02061954(void);
void func_0207a138(int, int);
s32 func_0208cbf4(s32 *arg0, s32 arg1) {
    FS_FileL file;
    char buf[0x40];
    s32 result;
    u32 size;
    char *name;
    char *sub;

    result = 0;
    func_02083b9c(&file);
    name = *(char **) (data_02131a1c + arg1 * 0x1C + 4);
    if (name != NULL) {
        sub = NULL;
        if (sub != NULL) {
            func_0205a120(buf, 0x40, (char *) data_02140eb4, sub, name);
        } else {
            func_0205a120(buf, 0x40, (char *) data_02140ec8, name);
        }
        if (func_0208384c(&file, buf) != 0) {
            size   = file.startPosition - file.unk_20;
            result = func_020869ec(arg0, size);
            func_020836c8(&file, result, size);
            func_02083804(&file);
        }
    }
    if (func_02061994() != 0) {
        result = 0;
        for (;;) {
            if (result == 0 && func_020d6b74() != 0) {
                result = 1;
            }
            if (result != 0 && func_020d6b58() != 0) {
                func_02061954();
            }
            func_0207a138(1, 1);
        }
    }
    return result;
}
