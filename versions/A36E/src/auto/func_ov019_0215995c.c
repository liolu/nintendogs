/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void (*data_ov019_0215d37c[])(void *);

void func_ov019_0215995c(void *arg0) {
    data_ov019_0215d37c[*(s16 *) ((u8 *) arg0 + 0x1E)](arg0);
}
