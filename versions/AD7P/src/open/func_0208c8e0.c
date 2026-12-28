#include "m2c.h"
#include "stdarg.h"
typedef struct FSFileID {
    void *arc;
    u32 fileID;
} FSFileID;

extern s32 func_020887d4(void *file, FSFileID fileID);
void func_0208c8e0(s32 arg0, s32 arg1, ...) {
    func_020887d4((void *) arg0, *(FSFileID *) &arg1);
}
