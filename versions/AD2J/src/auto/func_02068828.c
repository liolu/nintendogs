/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02001ea0(void);

void func_02068828(void) {
    if (data_0214aaa8 == 0) {
        return;
    }
    if (data_0214aaac == 0) {
        return;
    }
    func_02001ea0();
    data_0214aaac = 0;
}
