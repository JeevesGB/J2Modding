// FUN_00912b2c at 00912b2c

undefined4 __fastcall FUN_00912b2c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  local_8 = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  if (0 < local_8) {
    iVar2 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + iVar2);
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"href");
      if (iVar1 == 0) {
        *(undefined4 **)(param_1 + 0x68) = puVar3;
      }
      else {
        iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"name");
        if ((iVar1 == 0) ||
           (iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"id"), iVar1 == 0)) {
          *(undefined4 **)(param_1 + 0x6c) = puVar3;
        }
      }
      iVar2 = iVar2 + 0x18;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}

