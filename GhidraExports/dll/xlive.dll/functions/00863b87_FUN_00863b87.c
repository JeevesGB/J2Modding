// FUN_00863b87 at 00863b87

int __fastcall FUN_00863b87(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x10);
  param_1[0x14] = 1;
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
    FUN_00863a71(iVar2);
    return iVar2;
  }
  return 0;
}

