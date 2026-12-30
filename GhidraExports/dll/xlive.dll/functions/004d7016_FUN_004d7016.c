// FUN_004d7016 at 004d7016

int FUN_004d7016(undefined4 param_1,wchar_t *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_004d7bab(param_1,param_2,&param_2);
  if (-1 < iVar1) {
    uVar2 = wcstoul(param_2,(wchar_t **)0x0,10);
    *param_3 = uVar2;
    SysFreeString(param_2);
  }
  return iVar1;
}

