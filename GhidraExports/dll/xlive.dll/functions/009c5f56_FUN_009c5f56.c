// FUN_009c5f56 at 009c5f56

undefined4 __thiscall FUN_009c5f56(int param_1,undefined4 param_2,undefined4 *param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  *param_3 = 1;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 1) {
    DVar1 = GetTickCount();
    if (*(uint *)(param_1 + 0xc) < DVar1 - *(int *)(param_1 + 0x14)) {
      DVar1 = GetTickCount();
      *(DWORD *)(param_1 + 0x14) = DVar1;
      *(undefined4 *)(param_1 + 8) = 2;
      FUN_009c5693(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c),1);
    }
  }
  else if (iVar2 == 2) {
    iVar2 = FUN_009c5660(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18));
    if (iVar2 == *(int *)(param_1 + 0x1c)) {
      DVar1 = GetTickCount();
      *(DWORD *)(param_1 + 0x14) = DVar1;
      *(undefined4 *)(param_1 + 8) = 3;
    }
  }
  else if ((iVar2 == 3) &&
          (DVar1 = GetTickCount(), *(uint *)(param_1 + 0x10) < DVar1 - *(int *)(param_1 + 0x14))) {
    local_8 = FUN_009c5eb6();
  }
  return local_8;
}

