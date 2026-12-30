// FUN_008ec6b4 at 008ec6b4

undefined4 * FUN_008ec6b4(undefined4 *param_1,wchar_t *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[2]) {
    iVar1 = _wcsicmp((wchar_t *)*param_1,param_2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  *param_3 = iVar2;
  return param_1;
}

