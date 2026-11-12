/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0206ed18(void);
void func_ov028_021595f4(void *);
void func_ov028_02159608(void *);
void func_ov028_021598a4(void);
extern void *data_ov028_02159ef4;
extern u8 func_ov028_02158838;
extern u8 func_ov028_02158a64;

void func_ov028_02158d18(void) {
    func_0206ed18();
    *(s32 *) ((u8 *) data_ov028_02159ef4 + 0x108) = 0;
    *(s32 *) ((u8 *) data_ov028_02159ef4 + 0x10C) = 0;
    func_ov028_021595f4(&func_ov028_02158838);
    func_ov028_02159608(&func_ov028_02158a64);
    func_ov028_021598a4();
}
