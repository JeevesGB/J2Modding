// FUN_0042a844 at 0042a844

void __fastcall FUN_0042a844(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(*param_1 + iVar2) != 0) {
        FUN_0056e3b0(*(int *)(*param_1 + iVar2));
      }
      iVar2 = iVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0056e3b0(*param_1);
  return;
}

