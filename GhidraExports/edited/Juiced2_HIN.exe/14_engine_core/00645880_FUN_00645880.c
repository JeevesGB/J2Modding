// FUN_00645880 at 00645880

void FUN_00645880(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0xb0 + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00645f20(uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0xb0;
  if (iVar1 != 0) {
    FUN_00644840();
  }
  return;
}

