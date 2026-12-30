// FUN_00699de0 at 00699de0

void FUN_00699de0(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x54 + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00699ee0(in_EAX,uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x54;
  if (iVar1 != 0) {
    FUN_00699e30();
  }
  return;
}

