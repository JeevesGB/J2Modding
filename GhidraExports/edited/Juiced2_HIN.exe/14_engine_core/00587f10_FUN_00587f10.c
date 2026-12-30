// FUN_00587f10 at 00587f10

/* WARNING: Variable defined which should be unmapped: param_1 */

int FUN_00587f10(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *unaff_ESI;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint local_14;
  int *local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  if (param_1 == 0) {
    iVar1 = FUN_005881b0(unaff_ESI);
    return iVar1;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    local_8 = FUN_0056e300(param_1 * 0x28,0x10,0,0,piVar2);
    local_4 = (unaff_ESI[1] - *unaff_ESI) / 0x28;
    if (*unaff_ESI != 0) {
      local_14 = local_4;
      if (param_1 <= local_4) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        puVar5 = (undefined4 *)(local_8 + 8);
        iVar1 = -8 - local_8;
        do {
          if (puVar5 != (undefined4 *)0x8) {
            puVar3 = (undefined4 *)((int)puVar5 + *unaff_ESI + iVar1);
            puVar5[-2] = *puVar3;
            puVar5[-1] = puVar3[1];
            *puVar5 = puVar3[2];
            puVar5[1] = puVar3[3];
            puVar5[2] = puVar3[4];
            puVar5[3] = puVar3[5];
            FUN_0062da80();
          }
          puVar5 = puVar5 + 10;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar1 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      local_c = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x28 + iVar1 != iVar1) {
        local_14 = 0;
        do {
          iVar1 = *(int *)(local_14 + 0x18 + *unaff_ESI);
          if (iVar1 != 0) {
            bVar7 = DAT_007a0b9c != 0;
            if (bVar7) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar1 != 0) {
              bVar8 = DAT_007a0b9c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar5 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar5,(int *)&local_10,iVar1);
              if (bVar8) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar1);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar7) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0x28;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x28));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    iVar1 = local_8 + local_4 * 0x28;
    *unaff_ESI = local_8;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = iVar1;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x28)) {
      iVar1 = param_1 * 0x28;
      uVar6 = param_1;
      do {
        iVar4 = *(int *)(iVar1 + 0x18 + *unaff_ESI);
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
        }
        uVar6 = uVar6 + 1;
        iVar1 = iVar1 + 0x28;
      } while (uVar6 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x28));
    }
    iVar4 = unaff_ESI[1] - *unaff_ESI;
    iVar1 = iVar4 * 0x66666667;
    if (param_1 < (uint)(iVar4 / 0x28)) {
      iVar1 = *unaff_ESI + param_1 * 0x28;
      unaff_ESI[1] = iVar1;
      return iVar1;
    }
  }
  return iVar1;
}

