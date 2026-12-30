// FUN_00603720 at 00603720

void FUN_00603720(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x34 + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00603b20(uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x34;
  if (iVar1 != 0) {
    FUN_00603860();
  }
  return;
}

