// FUN_00517dd4 at 00517dd4

int __fastcall FUN_00517dd4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 3;
  do {
    if (*param_1 != 0) {
      iVar1 = iVar1 + 1;
    }
    param_1 = param_1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}

