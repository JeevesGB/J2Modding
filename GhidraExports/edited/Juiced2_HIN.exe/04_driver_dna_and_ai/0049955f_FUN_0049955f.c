// FUN_0049955f at 0049955f

void FUN_0049955f(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x1c + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_0049940b(uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x1c;
  if (iVar1 != 0) {
    FUN_00499685();
  }
  return;
}

