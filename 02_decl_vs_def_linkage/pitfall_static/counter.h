#ifndef COUNTER_H
#define COUNTER_H

#include <iostream>

// PITFALL (§8). `static` at file scope = INTERNAL linkage. This COMPILES and
// LINKS with no error -- but every .cpp gets its OWN PRIVATE copy of counter.
// They are NOT the same variable. This is the SILENT bug: it builds fine and
// then misbehaves at runtime.
static int counter = 0;

void show();

#endif // COUNTER_H
