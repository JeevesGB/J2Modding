// FUN_00af5f81 at 00af5f81

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00af5f81(int param_1)

{
  void *_Memory;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  undefined1 local_4c [20];
  int local_38;
  int *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  void *local_18;
  uint local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00423a5c != 0) {
    if (param_1 != 0) {
      FUN_00af6c64(param_1,&DAT_004239f8,0x51);
    }
    return 0x4bd988a6;
  }
  iVar1 = FUN_00af62e9();
  if (iVar1 != 0) {
    FUN_00af5be8(&DAT_004239f8);
    if (param_1 != 0) {
      FUN_00af6c64(param_1,&DAT_004239f8,0x51);
    }
    DAT_00423a5c = 1;
    return 0x4bd988a6;
  }
  _memset(local_4c,0,0x24);
  FUN_0079626e(local_4c);
  if (local_38 == 1) {
    FUN_00af5be8(&DAT_004239f8);
LAB_00af6020:
    if (param_1 != 0) {
      FUN_00af6c64(param_1,&DAT_004239f8,0x51);
    }
    DAT_00423a5c = 1;
    return 0x4bd988a6;
  }
  local_14 = 0;
  local_20 = 0;
  uVar2 = FUN_00688a90();
  FUN_00614c80();
  local_10 = (void *)0x0;
  local_8 = 0;
  local_c = 1;
  iVar1 = FUN_006969f8(uVar2,&local_14,&local_20);
  uVar4 = local_c;
  if (iVar1 != 0) {
    do {
      if ((local_14 & local_c) != 0) {
        local_10 = (void *)((int)local_10 + 1);
      }
      if ((local_20 & local_c) != 0) {
        local_8 = local_8 + 1;
      }
      local_c = local_c << 1;
    } while (local_c != 0);
    uVar4 = 0;
    if (local_10 == (void *)0x1) {
      FUN_00af5be8(&DAT_004239f8);
      goto LAB_00af6020;
    }
  }
  local_c = uVar4;
  local_10 = _malloc(local_8 * 0x51);
  local_c = 1;
  uVar4 = 0xffffffff;
  local_28 = (int *)FUN_00614c80();
  local_1c = 0;
  if (local_10 == (void *)0x0) {
    return 0;
  }
  if (local_8 != 0) {
    local_18 = local_10;
    local_24 = local_8;
LAB_00af60f0:
    do {
      if ((local_14 & local_c) == 0) {
        local_c = local_c << 1;
        if (local_c != 0) goto LAB_00af60f0;
        local_c = 0;
      }
      iVar1 = (*(code *)&LAB_0068843f_1)(local_28,local_c);
      if (local_1c == 0) {
        local_1c = iVar1;
      }
      (*(code *)&LAB_00483243_2)(0);
      FUN_00af5be8(local_18);
      local_18 = (void *)((int)local_18 + 0x51);
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  (*(code *)&LAB_0068843f_1)(local_28,local_1c);
  uVar5 = 0;
  (*(code *)&LAB_00483243_2)(0);
  _Memory = local_10;
  if (local_8 != 0) {
    piVar3 = (int *)((int)local_10 + 0x1f);
    do {
      if (*piVar3 == 3) {
        _DAT_00423a4c = 0;
        _DAT_00423a50 = 0;
        _DAT_00423a54 = 0;
        _DAT_00423a58 = 0;
        if (param_1 != 0) {
          FUN_00af6c64(param_1,(void *)(uVar5 * 0x51 + (int)local_10),0x51);
        }
        pvVar6 = (void *)(uVar5 * 0x51 + (int)_Memory);
        goto LAB_00af6271;
      }
      uVar5 = uVar5 + 1;
      piVar3 = (int *)((int)piVar3 + 0x51);
    } while (uVar5 < local_8);
  }
  local_c = 0;
  if (local_8 != 0) {
    piVar3 = (int *)((int)local_10 + 0x1f);
    do {
      iVar1 = *piVar3;
      if (((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 6)) || (iVar1 == 7)) &&
         ((uVar4 == 0xffffffff ||
          (local_28 = piVar3,
          *(byte *)(uVar4 * 0x51 + 0x1a + (int)local_10) < *(byte *)((int)piVar3 + -5))))) {
        uVar4 = local_c;
      }
      local_c = local_c + 1;
      piVar3 = (int *)((int)piVar3 + 0x51);
    } while (local_c < local_8);
    if (uVar4 != 0xffffffff) {
      pvVar6 = (void *)(uVar4 * 0x51 + (int)local_10);
      iVar1 = *(int *)((int)pvVar6 + 0x1f);
      _DAT_00423a4c = 0;
      _DAT_00423a50 = 0;
      _DAT_00423a54 = 0;
      _DAT_00423a58 = 0;
      if (iVar1 == 1) {
        _DAT_00423a4c = 1;
      }
      else if (iVar1 == 2) {
        _DAT_00423a54 = 1;
      }
      else if (iVar1 == 6) {
        _DAT_00423a58 = 1;
      }
      else if (iVar1 == 7) {
        _DAT_00423a50 = 1;
      }
      if (param_1 != 0) {
        FUN_00af6c64(param_1,pvVar6,0x51);
      }
      goto LAB_00af6271;
    }
  }
  pvVar6 = _Memory;
  if (param_1 != 0) {
    FUN_00af6c64(param_1,local_10,0x51);
  }
LAB_00af6271:
  FUN_00af6c64(&DAT_004239f8,pvVar6,0x51);
  DAT_00423a5c = 1;
  _free(_Memory);
  return 0x4bd988a6;
}

