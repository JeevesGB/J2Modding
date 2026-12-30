// FUN_00912066 at 00912066

undefined4 __fastcall FUN_00912066(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  for (iVar3 = *(int *)(param_1 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    puVar1 = *(undefined4 **)(iVar3 + 0x28);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),L"li");
      if (iVar2 == 0) {
        *(int *)(iVar3 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        iVar2 = *(int *)(param_1 + 0x8c);
        *(undefined4 *)(iVar3 + 0x90) = 1;
        *(int *)(iVar3 + 0x88) = iVar2 + local_8;
        iVar2 = *(int *)(iVar3 + 0x8c);
        if ((((iVar2 != 4) && (iVar2 != 5)) && (iVar2 != 6)) && ((iVar2 != 7 && (iVar2 != 8)))) {
          iVar2 = *(int *)(param_1 + 0x88);
          if ((((iVar2 == 4) || ((iVar2 == 5 || (iVar2 == 6)))) || (iVar2 == 7)) || (iVar2 == 8)) {
            *(int *)(iVar3 + 0x8c) = iVar2;
          }
          else {
            *(undefined4 *)(iVar3 + 0x8c) = 8;
          }
        }
        local_8 = local_8 + 1;
      }
    }
  }
  return 0;
}

