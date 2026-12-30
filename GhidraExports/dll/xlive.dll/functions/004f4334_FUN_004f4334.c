// FUN_004f4334 at 004f4334

int __fastcall FUN_004f4334(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20 [6];
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x3c) + 0x78;
  local_20[0] = 1;
  local_20[1] = 0xc;
  local_20[2] = 2;
  local_20[3] = 5;
  local_20[4] = 0xd;
  if (iVar2 == 0) {
    iVar2 = -0x7ffb44ef;
  }
  else {
    local_8 = 0;
    local_20[5] = iVar2;
    do {
      iVar4 = local_20[local_8];
      puVar1 = (undefined4 *)(iVar2 + iVar4 * 8);
      if (puVar1[1] != 0) {
        uVar3 = FUN_004f0b8b(*puVar1);
        iVar4 = FUN_004f0bb7(iVar4,*puVar1,puVar1[1],uVar3);
        iVar2 = local_20[5];
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 5);
    if ((*(int *)(param_1 + 0x74) == 0) || (*(int *)(param_1 + 0xf8) != 0)) {
      local_8 = param_1 + 0x1e0;
      iVar2 = FUN_004f2cf7(3);
      if (((-1 < iVar2) &&
          (((*(int *)(param_1 + 0xf8) == 0 ||
            ((*(uint *)(*(int *)(param_1 + 0xfc) * 0x28 + 0x24 + *(int *)(param_1 + 0x40)) &
             0xc2000000) != 0x40000000)) ||
           (iVar2 = FUN_004f2d44(*(undefined4 *)(param_1 + 0xf4),*(int *)(param_1 + 0xf8)),
           -1 < iVar2)))) &&
         ((((*(int *)(param_1 + 0x74) == 0 ||
            ((*(uint *)(*(int *)(param_1 + 0x78) * 0x28 + 0x24 + *(int *)(param_1 + 0x40)) &
             0xc2000000) != 0x40000000)) ||
           (iVar2 = FUN_004f2d44(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74)),
           -1 < iVar2)) &&
          ((*(int *)(param_1 + 0x104) != 0 &&
           ((*(uint *)(*(int *)(param_1 + 0x108) * 0x28 + 0x24 + *(int *)(param_1 + 0x40)) &
            0xc2000000) == 0x40000000)))))) {
        iVar2 = FUN_004f2d44(*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
      }
    }
    else {
      iVar2 = -0x7ffb44ef;
    }
  }
  return iVar2;
}

