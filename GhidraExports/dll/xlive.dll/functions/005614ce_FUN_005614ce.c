// FUN_005614ce at 005614ce

int __thiscall FUN_005614ce(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_f0;
  uint local_c0;
  undefined1 *local_b4;
  uint local_88;
  undefined1 *local_7c;
  uint local_4c;
  undefined1 *local_40;
  int local_c;
  undefined1 *local_8;
  
  local_c = 0;
  local_8 = (undefined1 *)0x0;
  if (param_4 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = param_4 + *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(param_4,uVar2);
  if (*(int *)(param_1 + 0x50) != 0) {
    local_f0 = 0x40 - *(int *)(param_1 + 0x50);
    if (param_4 < local_f0) {
      local_f0 = param_4;
    }
    local_40 = (undefined1 *)(param_1 + 0x10 + *(int *)(param_1 + 0x50));
    for (local_4c = 0; local_4c < local_f0; local_4c = local_4c + 1) {
      uVar1 = FUN_005648b3();
      *local_40 = uVar1;
      local_40 = local_40 + 1;
    }
    *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + local_f0;
    param_4 = param_4 - local_f0;
  }
  if (*(int *)(param_1 + 0x50) == 0x40) {
    local_c = FUN_00561b20(param_1 + 0x10,0x40,param_1 + 0x54,*(undefined4 *)(param_1 + 0x94));
    if (local_c < 0) goto LAB_00561920;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  uVar2 = param_4 >> 6;
  if (uVar2 != 0) {
    uVar3 = uVar2 * 0x40;
    local_8 = (undefined1 *)FUN_00543191(uVar3);
    if (local_8 == (undefined1 *)0x0) {
      local_c = -0x7ff8fff2;
      goto LAB_00561920;
    }
    local_7c = local_8;
    for (local_88 = 0; local_88 < uVar3; local_88 = local_88 + 1) {
      uVar1 = FUN_005648b3();
      *local_7c = uVar1;
      local_7c = local_7c + 1;
    }
    local_c = FUN_00561b20(local_8,uVar3,param_1 + 0x54,*(undefined4 *)(param_1 + 0x94));
    if (local_c < 0) goto LAB_00561920;
    param_4 = param_4 + uVar2 * -0x40;
  }
  if (param_4 != 0) {
    local_b4 = (undefined1 *)(param_1 + 0x10);
    for (local_c0 = 0; local_c0 < param_4; local_c0 = local_c0 + 1) {
      uVar1 = FUN_005648b3();
      *local_b4 = uVar1;
      local_b4 = local_b4 + 1;
    }
    *(uint *)(param_1 + 0x50) = param_4;
  }
LAB_00561920:
  FUN_005431b5(local_8);
  return local_c;
}

