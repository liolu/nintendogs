/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02070abc(void);
void func_0211ed98(void);

void func_02121470(void) {
    if (data_02157b60 == 0) {
        return;
    }
    func_02070abc();
    func_0211ed98();
    data_02157b60 = 0;
}
