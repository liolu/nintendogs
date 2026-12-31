/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0206ddd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_021554e8;
extern int data_0215563c;
extern void func_020eb748(int a);
extern void func_020e5bc0(void);
extern u32 func_020de78c(int a, int b, int c, int d);

typedef struct {
    u8 pad_0[0x978];
    u32 unk_978;
    u32 unk_97c;
} PA;

void func_020e952c(void) {
    int iVar3;
    u32 *p;
    int *pt;

    if ((*(int *) (data_021554e8 + 0xa8) == 6) && (*(int *) data_0215563c != 8)) {
        func_020eb748(8);
    }
    {
        u32 q                = (u32) data_021554e8 + 0x4c4;
        *(int *) (q + 0x4c4) = 0x13;
    }
    func_020eb748(8);
    iVar3 = data_021554e8;
    if (*(int *) (iVar3 + 0xb8) == 2) {
        u32 v;
        ((PA *) iVar3)->unk_978 = 3;
        v                       = ((PA *) iVar3)->unk_978;
        pt                      = (int *) (iVar3 + 0x978);
        if (v != 4) {
            pt[1] = v;
        }
    }
    func_020e5bc0();
    p    = (u32 *) (data_0215563c + 0x160);
    p[7] = func_020de78c(0, 0, 0x1af7, 0);
    p[8] = 1;
}
