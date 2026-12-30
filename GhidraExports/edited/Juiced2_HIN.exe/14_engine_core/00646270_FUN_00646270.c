// FUN_00646270 at 00646270

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_00646270(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  if (param_1 == 0) {
    FUN_00645b00(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(param_1 * 0x14,0x10,0,0,piVar2);
    local_8 = (unaff_ESI[1] - *unaff_ESI) / 0x14;
    local_4 = puVar3;
    if (*unaff_ESI != 0) {
      local_14 = local_8;
      if (param_1 <= local_8) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        iVar4 = 0;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            iVar1 = *unaff_ESI;
            FUN_0040c924(puVar3);
            puVar3[4] = *(undefined4 *)(iVar1 + iVar4 + 0x10);
          }
          iVar4 = iVar4 + 0x14;
          puVar3 = puVar3 + 5;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar4 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      local_c = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x14 + iVar4 != iVar4) {
        local_14 = 0;
        do {
          iVar4 = *(int *)(*unaff_ESI + local_14);
          if (iVar4 != 0) {
            bVar6 = DAT_007a0b9c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar4 != 0) {
              bVar7 = DAT_007a0b9c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_10,iVar4);
              if (bVar7) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar4);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0x14;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)local_4;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = (int)(local_4 + local_8 * 5);
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14)) {
      iVar4 = param_1 * 0x14;
      uVar5 = param_1;
      do {
        if (*(int *)(*unaff_ESI + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar4));
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x14;
      } while (uVar5 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14));
    }
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x14)) {
      unaff_ESI[1] = *unaff_ESI + param_1 * 0x14;
      return;
    }
  }
  return;
}

