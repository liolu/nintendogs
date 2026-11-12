/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0206f2d4(s32);
void func_0206ed18(void);
void func_ov028_0215974c(void);
extern void *data_ov028_02159ef4;

void func_ov028_02158ccc(void) {
    func_0206f2d4(0xFFFF);
    func_0206ed18();
    *(s32 *) ((u8 *) data_ov028_02159ef4 + 0)     = 0;
    *(s32 *) ((u8 *) data_ov028_02159ef4 + 0x108) = 0;
    *(s32 *) ((u8 *) data_ov028_02159ef4 + 0x10C) = 0;
    func_ov028_0215974c();
}
