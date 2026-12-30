// FUN_0082f721 at 0082f721

int __fastcall FUN_0082f721(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8) << 5;
  do {
    iVar1 = iVar2;
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_0082f6fd(iVar1 + -1);
    iVar2 = iVar1 + -1;
  } while (iVar3 == 0);
  return iVar1;
}

