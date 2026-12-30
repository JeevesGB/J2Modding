// FUN_00913b95 at 00913b95

void __thiscall FUN_00913b95(int param_1,undefined4 param_2)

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
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"width");
      if (iVar1 == 0) {
        iVar1 = *(int *)puVar3[3] + puVar3[4] * 2;
LAB_00913c15:
        FUN_00910ad6(iVar1);
      }
      else {
        iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"height");
        if (iVar1 == 0) {
          iVar1 = *(int *)puVar3[3] + puVar3[4] * 2;
          goto LAB_00913c15;
        }
        iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"bgcolor");
        if (iVar1 == 0) {
          *(undefined4 **)(param_1 + 0xac) = puVar3;
        }
      }
      iVar2 = iVar2 + 0x18;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  FUN_00912c93(param_2);
  return;
}

