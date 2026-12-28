#include "m2c.h"
#include "stdarg.h"
typedef struct FSFileID {
    void *arc;
    u32 fileID;
} FSFileID;

extern s32 func_0208b794(void *file, FSFileID fileID);
void func_020c2468(s32 arg0, s32 arg1, ...) {
    func_0208b794((void *) arg0, *(FSFileID *) &arg1);
}
