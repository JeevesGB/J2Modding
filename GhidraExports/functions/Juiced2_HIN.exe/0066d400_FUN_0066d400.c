// FUN_0066d400 at 0066d400

void FUN_0066d400(void)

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
    FUN_0066e900(in_EAX,uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x34;
  if (iVar1 != 0) {
    FUN_0066db90();
  }
  return;
}

