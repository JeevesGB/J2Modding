// FUN_00532450 at 00532450

void FUN_00532450(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x68 + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00532580(in_EAX,uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x68;
  if (iVar1 != 0) {
    FUN_005324a0();
  }
  return;
}

