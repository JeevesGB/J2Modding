// FUN_0042adb7 at 0042adb7

void FUN_0042adb7(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  int iVar6;
  uint uVar7;
  uint local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    iVar4 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (iVar4 != 0) {
      iVar6 = 0;
      do {
        if (*(int *)(*unaff_ESI + iVar6) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar6));
        }
        iVar6 = iVar6 + 0x10;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    puVar5 = (undefined4 *)FUN_00401086(param_1 << 4);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (*unaff_ESI != 0) {
      puVar1 = puVar5;
      uVar2 = uVar7;
      if (param_1 <= uVar7) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          FUN_0040c924(puVar1);
        }
        puVar1 = puVar1 + 4;
      }
      local_8 = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 4 != 0) {
        param_1 = 0;
        do {
          if (*(int *)(*unaff_ESI + param_1) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_ESI + param_1));
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x10;
        } while (local_8 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar5;
    unaff_ESI[1] = (int)(puVar5 + uVar7 * 4);
    unaff_ESI[2] = uVar3;
  }
  else {
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
      iVar4 = param_1 << 4;
      do {
        if (*(int *)(*unaff_ESI + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar4));
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 0x10;
      } while (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4));
    }
    if (uVar3 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
      unaff_ESI[1] = uVar3 * 0x10 + *unaff_ESI;
    }
  }
  return;
}

