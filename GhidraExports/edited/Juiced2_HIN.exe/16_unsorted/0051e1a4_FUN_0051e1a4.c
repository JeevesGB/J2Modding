// FUN_0051e1a4 at 0051e1a4

void FUN_0051e1a4(void)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  int *piVar3;
  
  piVar3 = in_EAX + 0x2e;
  iVar2 = 10;
  do {
    iVar1 = *piVar3;
    piVar3[1] = iVar1;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
    piVar3[1] = 0;
    *piVar3 = 0;
    piVar3[2] = 0;
    piVar3[-1] = 0;
    piVar3 = piVar3 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_EAX[3] = 0;
  FUN_0051d7a0((undefined4 *)*in_EAX);
  FUN_0051e2af();
  return;
}

