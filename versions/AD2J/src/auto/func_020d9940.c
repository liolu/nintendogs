/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f15ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020d03e8(u8 *p);
extern s32 func_020ce160(u8 *p);
extern void func_020d0434(u8 *p, u32 a);
extern void func_020d0368(u8 *p, u32 a);
extern s32 func_020d02fc(u8 *p);
extern void func_020d055c(u8 *p);

void func_020d9940(u8 *p) {
    switch (*(s16 *) (p + 0x2e)) {
        case 0:
            func_020d03e8(p);
            break;
        case 1:
            if (func_020ce160(p) != 0) {
                return;
            }
            switch (*(s32 *) (data_021554e8 + 0x9c0)) {
                case -1:
                    func_020d0434(p, 4);
                    func_020d0368(p, 0);
                    break;
                case 0:
                    func_020d0434(p, 13);
                    func_020d0368(p, 0);
                    break;
                case 1:
                case 2:
                case 3:
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020d02fc(p) == 0) {
                return;
            }
            func_020d055c(p);
            break;
    }
}
