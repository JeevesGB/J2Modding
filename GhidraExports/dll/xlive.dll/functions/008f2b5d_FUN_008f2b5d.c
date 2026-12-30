// FUN_008f2b5d at 008f2b5d

uint __thiscall FUN_008f2b5d(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_8;
  
  FUN_008f0cd4(param_1);
  uVar1 = *(uint *)(param_2 + 0x28);
  if ((uVar1 & 0x40000000) != 0) {
    FUN_008f15a5();
    return 0x400;
  }
  if ((uVar1 & 0x800) == 0) {
    local_8 = (uint)(*(int **)(param_2 + 0x38) != (int *)(param_2 + 0x38));
    if (*(uint *)(param_2 + 0x50) < *(uint *)(param_2 + 0x78)) {
      local_8 = local_8 | 2;
    }
  }
  else {
    if ((*(int *)(param_2 + 0x54) < 0) && ((param_3 != 0x400 || ((uVar1 & 0x40000) == 0)))) {
      local_8 = 0x400;
      goto LAB_008f2bbc;
    }
    local_8 = (uint)(*(int *)(param_2 + 0x40) != 0);
    iVar3 = FUN_008f1d54();
    if (iVar3 != 0) {
      local_8 = local_8 | 8;
    }
    if (6 < *(byte *)(param_2 + 0xa0)) {
      local_8 = local_8 | 0x21;
    }
    if ((*(uint *)(param_2 + 0x28) & 0x10000) != 0) {
      if (*(uint *)(param_2 + 0x50) < *(uint *)(param_2 + 0x78)) {
        local_8 = local_8 | 2;
      }
      if ((((param_3 & 0x10) != 0) && ((*(uint *)(param_2 + 0x28) & 0x40000) == 0)) &&
         (local_8 = local_8 | 0x10, (param_3 & 0x10000000) != 0)) {
        FUN_008f1bef(0xffffffff,0x40000);
      }
    }
  }
  local_8 = local_8 & param_3 & 0x43b;
  if ((local_8 == 0) && (param_4 != (int *)0x0)) {
    FUN_008f1c91(param_3 & 0x43b,*(undefined4 *)(param_2 + 8));
    puVar2 = *(undefined4 **)(param_2 + 0x30);
    *param_4 = param_2 + 0x2c;
    param_4[1] = (int)puVar2;
    *puVar2 = param_4;
    *(int **)(param_2 + 0x30) = param_4;
  }
LAB_008f2bbc:
  FUN_008f15a5();
  return local_8;
}

