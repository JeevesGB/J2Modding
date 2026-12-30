// FUN_00914e7e at 00914e7e

void __thiscall FUN_00914e7e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_c;
  int local_8;
  
  local_c = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  if (0 < local_c) {
    local_8 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + local_8);
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar4 + puVar4[1] * 2),L"type");
      if (iVar1 == 0) {
        uVar2 = FUN_00911dd9();
        *(undefined4 *)(param_1 + 0x88) = uVar2;
      }
      local_8 = local_8 + 0x18;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (puVar4 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x28), puVar4 != (undefined4 *)0x0)) {
    iVar3 = _wcsicmp((wchar_t *)(*(int *)*puVar4 + puVar4[1] * 2),L"ul");
    iVar1 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      iVar1 = _wcsicmp((wchar_t *)
                       (*(int *)**(undefined4 **)(iVar1 + 0x28) +
                       (*(undefined4 **)(iVar1 + 0x28))[1] * 2),L"ol");
      if (iVar1 != 0) goto LAB_00914f44;
      iVar1 = *(int *)(param_1 + 8);
    }
    iVar1 = *(int *)(iVar1 + 0x84);
    *(undefined4 *)(param_1 + 0x8c) = 1;
    *(int *)(param_1 + 0x84) = iVar1 + 1;
  }
LAB_00914f44:
  FUN_00912c93(param_2);
  return;
}

