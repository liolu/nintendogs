/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

typedef struct {
    u16 pending;
    u16 unk2;
    u16 unk4;
    u16 current;
} BankState;

extern BankState data_0214e9b0;

void func_0206b1dc(u16 banks);

/* Change which video memory bank (bit mask) is in use here: the old one goes
   back to the pending set, the new one leaves it and is mapped. */
void func_0206a6fc(int banks) {
    data_0214e9b0.pending = ~banks & (data_0214e9b0.pending | data_0214e9b0.current);
    data_0214e9b0.current = banks;

    switch (banks) {
        case 0:
            break;
        case 12:
            *(volatile u8 *) 0x04000243 = 0x8a;
            *(volatile u8 *) 0x04000242 = 0x82;
            break;
        case 4:
            *(volatile u8 *) 0x04000242 = 0x82;
            break;
        case 8:
            *(volatile u8 *) 0x04000243 = 0x82;
            break;
    }
    func_0206b1dc(data_0214e9b0.pending);
}
