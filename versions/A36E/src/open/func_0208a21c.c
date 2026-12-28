#include "m2c.h"
#include "stdarg.h"
typedef struct FSFileID {
    void *arc;
    u32 fileID;
} FSFileID;

extern s32 func_020878ec(void *file, FSFileID fileID);
void func_0208a21c(s32 arg0, s32 arg1, ...) {
    func_020878ec((void *) arg0, *(FSFileID *) &arg1);
}
