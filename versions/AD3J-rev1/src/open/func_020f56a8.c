#include "m2c.h"
extern char data_021550ec[];
extern s8 *volatile data_02155104[];
void func_020f537c(void *);
void func_020f56a8(s32 arg0, s32 arg1) {
    s32 off;

    func_020f537c(data_021550ec + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_02155104[arg0] + off + 0x94) = 1;
    *(s32 *) (data_02155104[arg0] + off + 0x98) = 1;
}
