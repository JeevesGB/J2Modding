// FUN_004dfba3 at 004dfba3

void FUN_004dfba3(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x24 + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004e027c(in_EAX,uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x24;
  if (iVar1 != 0) {
    FUN_004d296e();
  }
  return;
}

