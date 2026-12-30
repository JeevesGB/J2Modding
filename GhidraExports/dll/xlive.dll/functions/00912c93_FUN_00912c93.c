// FUN_00912c93 at 00912c93

void __thiscall FUN_00912c93(int param_1,undefined4 param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_c;
  uint local_8;
  
  local_c = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  iVar3 = 0;
  local_8 = 0;
  if ((*(int *)(param_1 + 0x80) != 0) && (0 < local_c)) {
    do {
      puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + iVar3);
      iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar4 + puVar4[1] * 2),L"align");
      if (iVar2 == 0) {
        pwVar1 = (wchar_t *)(*(int *)puVar4[3] + puVar4[4] * 2);
        if (pwVar1 != (wchar_t *)0x0) {
          iVar2 = _wcsicmp(pwVar1,L"left");
          if (iVar2 == 0) {
            local_8 = local_8 | 1;
          }
          else {
            iVar2 = _wcsicmp(pwVar1,L"center");
            if (iVar2 == 0) {
              local_8 = local_8 | 2;
            }
            else {
              iVar2 = _wcsicmp(pwVar1,L"right");
              if (iVar2 == 0) {
                local_8 = local_8 | 4;
              }
            }
          }
        }
      }
      else {
        iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar4 + puVar4[1] * 2),L"valign");
        if ((iVar2 == 0) &&
           (pwVar1 = (wchar_t *)(*(int *)puVar4[3] + puVar4[4] * 2), pwVar1 != (wchar_t *)0x0)) {
          iVar2 = _wcsicmp(pwVar1,L"top");
          if (iVar2 == 0) {
            local_8 = local_8 | 8;
          }
          else {
            iVar2 = _wcsicmp(pwVar1,L"middle");
            if (iVar2 == 0) {
              local_8 = local_8 | 0x10;
            }
            else {
              iVar2 = _wcsicmp(pwVar1,L"bottom");
              if (iVar2 == 0) {
                local_8 = local_8 | 0x20;
              }
            }
          }
        }
      }
      iVar3 = iVar3 + 0x18;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  *(uint *)(param_1 + 0x7c) = local_8;
  FUN_00912bb8(param_2);
  return;
}

