// FUN_005a6760 at 005a6760

void FUN_005a6760(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x3c) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_005a6a40(uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x3c;
  if (iVar1 != 0) {
    FUN_005a68d0();
  }
  return;
}

