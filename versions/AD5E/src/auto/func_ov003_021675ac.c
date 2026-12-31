/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"
extern int func_0202a308(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, int a, int b);
extern void func_0202d804(u8 *p, int a);
void func_ov003_021675ac(u8 *p) {
    int id;
    switch (func_0202a308(p)) {
        case 1:
            id = 0x1e3;
            break;
        case 2:
            id = 0x1e4;
            break;
        default:
            id = 0;
            break;
    }
    *(u16 *) (p + 0x152) = id;
    p[0x97]              = 1;
    func_020264e4(p);
    func_02025594(p);
    func_02023644(p, 0x1b, 1);
    func_0202d804(p, 0);
}
