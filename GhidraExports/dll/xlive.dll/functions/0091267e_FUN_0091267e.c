// FUN_0091267e at 0091267e

undefined4 __fastcall FUN_0091267e(int param_1)

{
  wchar_t *_Str1;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  local_8 = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  if (0 < local_8) {
    iVar2 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + iVar2);
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"src");
      if (iVar1 == 0) {
        *(undefined4 **)(param_1 + 0x68) = puVar3;
      }
      else {
        iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"width");
        if (iVar1 == 0) {
          iVar1 = *(int *)puVar3[3] + puVar3[4] * 2;
        }
        else {
          iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"height");
          if (iVar1 != 0) {
            iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"align");
            if (iVar1 == 0) {
              _Str1 = (wchar_t *)(*(int *)puVar3[3] + puVar3[4] * 2);
              iVar1 = _wcsicmp(_Str1,L"middle");
              if (iVar1 == 0) {
                *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x10;
              }
              else {
                iVar1 = _wcsicmp(_Str1,L"top");
                if (iVar1 == 0) {
                  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 8;
                }
              }
            }
            else {
              iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"teletype");
              if ((iVar1 == 0) &&
                 (iVar1 = _wcsicmp((wchar_t *)(*(int *)puVar3[3] + puVar3[4] * 2),L"true"),
                 iVar1 == 0)) {
                *(undefined4 *)(param_1 + 0x7c) = 1;
              }
            }
            goto LAB_009127b8;
          }
          iVar1 = *(int *)puVar3[3] + puVar3[4] * 2;
        }
        FUN_00910ad6(iVar1);
      }
LAB_009127b8:
      iVar2 = iVar2 + 0x18;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}

