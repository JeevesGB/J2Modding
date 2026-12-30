// FUN_0051d556 at 0051d556

void FUN_0051d556(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(in_EAX + 4);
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
    piVar3 = piVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

