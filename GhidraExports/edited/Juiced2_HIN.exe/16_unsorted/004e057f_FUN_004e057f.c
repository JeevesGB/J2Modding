// FUN_004e057f at 004e057f

void FUN_004e057f(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  uint local_8;
  
  uVar4 = param_1;
  if (param_1 == 0) {
    param_1 = (unaff_ESI[1] - *unaff_ESI) / 0x2c8;
    if (param_1 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(*unaff_ESI + iVar5) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar5));
        }
        iVar5 = iVar5 + 0x2c8;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    puVar3 = (undefined4 *)FUN_00401086(param_1 * 0x2c8);
    uVar4 = (unaff_ESI[1] - *unaff_ESI) / 0x2c8;
    if (*unaff_ESI != 0) {
      puVar1 = puVar3;
      uVar2 = uVar4;
      if (param_1 <= uVar4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          FUN_004e002f(puVar1);
        }
        puVar1 = puVar1 + 0xb2;
      }
      local_8 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x2c8 != 0) {
        iVar5 = 0;
        do {
          if (*(int *)(*unaff_ESI + iVar5) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_ESI + iVar5));
          }
          local_8 = local_8 + 1;
          iVar5 = iVar5 + 0x2c8;
        } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c8));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    unaff_ESI[1] = (int)(puVar3 + uVar4 * 0xb2);
    *unaff_ESI = (int)puVar3;
    unaff_ESI[2] = param_1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c8)) {
      param_1 = param_1 * 0x2c8;
      do {
        if (*(int *)(*unaff_ESI + param_1) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + param_1));
        }
        local_8 = local_8 + 1;
        param_1 = param_1 + 0x2c8;
      } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c8));
    }
    if (uVar4 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c8)) {
      unaff_ESI[1] = uVar4 * 0x2c8 + *unaff_ESI;
    }
  }
  return;
}

