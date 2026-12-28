/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3 -O4,p */
/* func_01ff9edc from hotel-dusk-room-215/src/auto/func_01ff9edc.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef unsigned short u16;
extern void func_01ffde40();
extern void func_01ffe034();
extern volatile u16 data_02156008;
void func_01ffe114(void) {
    while (data_02156008 == 0) {
    }
    *(volatile u16 *) 0x04000208 = 0;
    func_01ffe034();
    func_01ffde40();
}
