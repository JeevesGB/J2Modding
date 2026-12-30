// FUN_00911c45 at 00911c45

undefined4 __fastcall FUN_00911c45(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = 0;
  local_8 = 0;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x14)) {
    puVar1 = *(undefined4 **)(iVar4 + 0x28);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),L"td"), iVar2 == 0)) {
      iVar3 = iVar3 + *(int *)(iVar4 + 0x9c);
      *(int *)(iVar4 + 0x84) = param_1;
      if (local_8 == 0) {
        *(int *)(param_1 + 0x8c) = iVar4;
        local_8 = iVar4;
      }
      else {
        *(int *)(local_8 + 0x88) = iVar4;
        local_8 = iVar4;
      }
    }
  }
  *(int *)(param_1 + 0x90) = iVar3;
  return 0;
}

