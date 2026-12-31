/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef struct SharedBlock {
    u8 unk_00[0x68];
    u64 value;
} SharedBlock;

/* Read a 64-bit value from the shared block in main memory. */
u64 func_02081348(void) {
    SharedBlock *block = (SharedBlock *) 0x027ffc80;
    return block->value;
}
