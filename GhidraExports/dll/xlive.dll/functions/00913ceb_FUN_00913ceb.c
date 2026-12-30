// FUN_00913ceb at 00913ceb

void __thiscall FUN_00913ceb(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_c;
  int local_8;
  
  local_c = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  if (0 < local_c) {
    local_8 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + local_8);
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"width");
      if (iVar1 == 0) {
        iVar1 = *(int *)puVar3[3] + puVar3[4] * 2;
LAB_00913d72:
        FUN_00910ad6(iVar1);
      }
      else {
        iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"height");
        if (iVar1 == 0) {
          iVar1 = *(int *)puVar3[3] + puVar3[4] * 2;
          goto LAB_00913d72;
        }
        iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"colspan");
        if (iVar1 == 0) {
          iVar1 = _wtoi((wchar_t *)(*(int *)puVar3[3] + puVar3[4] * 2));
          piVar2 = (int *)(param_1 + 0x9c);
LAB_00913de5:
          *piVar2 = iVar1;
          if (iVar1 < 1) {
            *piVar2 = 1;
          }
        }
        else {
          iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"rowspan");
          if (iVar1 == 0) {
            iVar1 = _wtoi((wchar_t *)(*(int *)puVar3[3] + puVar3[4] * 2));
            piVar2 = (int *)(param_1 + 0xa0);
            goto LAB_00913de5;
          }
          iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"bgcolor");
          if (iVar1 == 0) {
            *(undefined4 **)(param_1 + 0xa8) = puVar3;
          }
        }
      }
      local_8 = local_8 + 0x18;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  FUN_00912c93(param_2);
  return;
}

