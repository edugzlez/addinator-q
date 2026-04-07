#include "k.h"

extern "C" {

static K inc(K x) {
  return kj(x->j + 1);
}

K kexport(K x) {
  K names = ktn(KS, 1);
  kS(names)[0] = ss((S)"inc");

  K fns = ktn(0, 1);
  kK(fns)[0] = dl((void*)inc, 1);

  return xD(names, fns);
}

}
