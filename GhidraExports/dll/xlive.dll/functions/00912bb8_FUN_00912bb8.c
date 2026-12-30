// FUN_00912bb8 at 00912bb8

undefined4 __fastcall FUN_00912bb8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x28) + 0x10)) {
    local_8 = 0;
    do {
      puVar3 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + local_8);
      iVar1 = _wcsicmp((wchar_t *)(*(int *)*puVar3 + puVar3[1] * 2),L"style");
      if (iVar1 == 0) {
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffffe0;
        iVar2 = FUN_0091220e(puVar3,L"font-family",param_1 + 0x68,param_1 + 0x6c);
        if (iVar2 != 0) {
          *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 1;
        }
        local_8 = 0;
        iVar2 = FUN_00912233(puVar3,L"font-size",(int *)(param_1 + 0x70),&local_8);
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x70) != 0)) {
          *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 2;
          if (local_8 != 0) {
            *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 4;
          }
        }
        iVar2 = FUN_00912292(puVar3,L"color",param_1 + 0x74);
        if (iVar2 != 0) {
          *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 8;
        }
        iVar2 = FUN_009122ee(puVar3,L"shadow",param_1 + 0x78);
        if (iVar2 == 0) {
          return 0;
        }
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 1;
        return 0;
      }
      local_8 = local_8 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x28) + 0x10));
  }
  return 0;
}

