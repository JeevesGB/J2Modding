// FUN_0091139a at 0091139a

int __thiscall FUN_0091139a(int param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    puVar1 = *(undefined4 **)(iVar3 + 0x28);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),param_2), iVar2 == 0)) break;
    iVar3 = *(int *)(iVar3 + 8);
  }
  return iVar3;
}

