// FUN_004cb857 at 004cb857

void FUN_004cb857(uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int *unaff_ESI;
  int iVar6;
  uint uVar7;
  uint local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    iVar4 = unaff_ESI[1] - *unaff_ESI >> 6;
    if (iVar4 != 0) {
      iVar6 = 0;
      do {
        if (*(int *)(*unaff_ESI + iVar6) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar6));
        }
        iVar6 = iVar6 + 0x40;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    pvVar5 = (void *)FUN_00401086(param_1 << 6);
    uVar7 = unaff_ESI[1] - *unaff_ESI >> 6;
    if (*unaff_ESI != 0) {
      pvVar1 = pvVar5;
      uVar2 = uVar7;
      if (param_1 <= uVar7) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (pvVar1 != (void *)0x0) {
          FUN_004cb447(pvVar1);
        }
        pvVar1 = (void *)((int)pvVar1 + 0x40);
      }
      local_8 = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 6 != 0) {
        param_1 = 0;
        do {
          if (*(int *)(*unaff_ESI + param_1) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_ESI + param_1));
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x40;
        } while (local_8 < (uint)(unaff_ESI[1] - *unaff_ESI >> 6));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)pvVar5;
    unaff_ESI[1] = (int)(uVar7 * 0x40 + (int)pvVar5);
    unaff_ESI[2] = uVar3;
  }
  else {
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 6)) {
      iVar4 = param_1 << 6;
      do {
        if (*(int *)(*unaff_ESI + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar4));
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 0x40;
      } while (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 6));
    }
    if (uVar3 < (uint)(unaff_ESI[1] - *unaff_ESI >> 6)) {
      unaff_ESI[1] = uVar3 * 0x40 + *unaff_ESI;
    }
  }
  return;
}

