// FUN_0077e85b at 0077e85b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0077e85b(void)

{
  int iVar1;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0x77e866;
  if (DAT_00b29524 != 0) {
    iVar1 = (*DAT_00cc7536)();
    if (iVar1 == 0) {
      DAT_00b29524 = 0;
    }
    else {
      FUN_007703b1(local_10);
      if (DAT_00b29524 != 0) {
        return;
      }
    }
  }
  local_8 = (*DAT_00cc753a)();
  FUN_007703b1();
  return;
}

