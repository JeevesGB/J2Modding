// FUN_00913ff9 at 00913ff9

void __thiscall FUN_00913ff9(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_c;
  int local_8;
  
  local_c = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  if (0 < local_c) {
    local_8 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + local_8);
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"type");
      if (iVar1 == 0) {
        uVar2 = FUN_00911dd9();
        *(undefined4 *)(param_1 + 0x8c) = uVar2;
      }
      local_8 = local_8 + 0x18;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  FUN_00912c93(param_2);
  return;
}

