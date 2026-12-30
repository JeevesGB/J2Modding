// FUN_00897249 at 00897249

int __fastcall FUN_00897249(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_14 = 0;
  local_10 = 0;
  if ((*(int *)(param_1 + 0x468) != 0) || (*(int *)(param_1 + 0x4a8) != 0)) {
    FUN_00937725();
    iVar1 = FUN_0086cada(*(int *)(param_1 + 0x4a8) + *(int *)(param_1 + 0x468),0,0);
    iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
    for (local_8 = 0; (-1 < iVar1 && (local_8 < *(uint *)(param_1 + 0x4a8))); local_8 = local_8 + 1)
    {
      iVar1 = FUN_00543191(0x10);
      if (iVar1 == 0) {
        local_c = 0;
      }
      else {
        uVar5 = 0;
        uVar2 = FUN_009c073b(local_8);
        local_c = FUN_00896cfb(uVar2,uVar5);
      }
      if (local_c == 0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = FUN_009c396c(&local_c);
        iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
        if (-1 < iVar1) {
          iVar1 = FUN_009c073b(local_8);
          iVar1 = FUN_0086cb58(*(undefined4 *)(iVar1 + 0x10),local_c);
          iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
          if ((-1 < iVar1) && (iVar3 = FUN_009c073b(local_8), *(int *)(iVar3 + 0x20) != 0)) {
            iVar3 = FUN_009c073b(local_8);
            local_10 = local_10 + *(int *)(iVar3 + 0x14);
          }
        }
      }
    }
    for (local_8 = 0; (-1 < iVar1 && (local_8 < *(uint *)(param_1 + 0x468))); local_8 = local_8 + 1)
    {
      iVar1 = FUN_009c073b(local_8);
      local_c = FUN_0086cc26(*(undefined4 *)(iVar1 + 0x10),0,0);
      if (local_c == 0) {
        local_c = FUN_00543191(0x10);
        if (local_c == 0) {
          local_c = 0;
        }
        else {
          uVar2 = FUN_009c073b(local_8);
          local_c = FUN_00896cfb(0,uVar2);
        }
        if (local_c == 0) {
          iVar1 = -0x7ff8fff2;
        }
        else {
          iVar1 = FUN_009c396c(&local_c);
          iVar1 = (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
        }
        if (-1 < iVar1) goto LAB_00897423;
      }
      else {
        uVar2 = FUN_009c073b(local_8);
        *(undefined4 *)(local_c + 8) = uVar2;
        iVar1 = 0;
LAB_00897423:
        iVar3 = FUN_009c073b(local_8);
        if (*(int *)(iVar3 + 0x20) != 0) {
          iVar3 = FUN_009c073b(local_8);
          local_14 = local_14 + *(int *)(iVar3 + 0x14);
        }
      }
    }
    for (uVar4 = 0; (-1 < iVar1 && (uVar4 < *(uint *)(param_1 + 0x478))); uVar4 = uVar4 + 1) {
      iVar1 = FUN_00896db6();
    }
    FUN_0086ca9b();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  FUN_0087dcf1(&local_20,&DAT_00449674,local_10);
  iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x42c),local_20);
  if (-1 < iVar1) {
    FUN_0087cfb6();
    FUN_0087dcf1(&local_20,&DAT_00449674,local_14);
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x418),local_20);
  }
  FUN_0087cfb6();
  return iVar1;
}

