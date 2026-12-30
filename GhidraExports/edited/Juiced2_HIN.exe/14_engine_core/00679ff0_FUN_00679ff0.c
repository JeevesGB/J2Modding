// FUN_00679ff0 at 00679ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00679ff0(void)

{
  int *in_EAX;
  
  _DAT_007a0fbc = _DAT_007a0fbc + -1;
  if (*in_EAX != 0) {
    *in_EAX = 0;
    FUN_0056cd30();
  }
  if (in_EAX[0xb] != 0) {
    FUN_0067a070();
    in_EAX[0xb] = 0;
  }
  if (in_EAX[9] != 0) {
    FUN_0067a220(in_EAX[9]);
    in_EAX[9] = 0;
  }
  if (in_EAX[10] != 0) {
    FUN_0056e3b0(in_EAX[10]);
    in_EAX[10] = 0;
  }
  FUN_00690ff0();
  if (in_EAX[1] != 0) {
    FUN_0056e3b0(in_EAX[1]);
  }
  FUN_0059f710();
  return;
}

