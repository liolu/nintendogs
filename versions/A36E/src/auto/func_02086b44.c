/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_02080448(void);
extern void func_0208045c(s32);
extern void func_02087c98(void *);
extern void func_0207ee04(void *);

void func_02086b44(u8 *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    func_02087c98(arg0);
    *(u32 *) (arg0 + 0xC)  = *(u32 *) (arg0 + 0xC) & ~0xF;
    *(s32 *) (arg0 + 0x14) = arg1;
    func_0207ee04(arg0 + 0x18);
    func_0208045c(temp_r4);
}
