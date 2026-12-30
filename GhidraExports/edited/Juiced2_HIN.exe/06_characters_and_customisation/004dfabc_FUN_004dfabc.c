// FUN_004dfabc at 004dfabc

void FUN_004dfabc(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x28 + *in_EAX) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_004e010a(in_EAX,uVar2);
  }
  iVar1 = in_EAX[1];
  in_EAX[1] = iVar1 + 0x28;
  if (iVar1 != 0) {
    FUN_004e000a();
  }
  return;
}

