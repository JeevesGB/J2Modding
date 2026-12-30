// FUN_00693c80 at 00693c80

/* WARNING: Variable defined which should be unmapped: param_1 */

undefined4 * FUN_00693c80(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  bool bVar6;
  bool bVar7;
  uint local_14;
  int *local_10;
  uint local_c;
  undefined4 *local_8;
  uint local_4;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_00694920(unaff_ESI);
    return puVar2;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    local_8 = (undefined4 *)FUN_0056e300(param_1 * 0xec,0x10,0,0,piVar3);
    local_4 = (unaff_ESI[1] - *unaff_ESI) / 0xec;
    if (*unaff_ESI != 0) {
      local_14 = local_4;
      if (param_1 <= local_4) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        iVar5 = 0;
        puVar2 = local_8;
        do {
          if (puVar2 != (undefined4 *)0x0) {
            FUN_00692b60(puVar2,(undefined4 *)(*unaff_ESI + iVar5));
          }
          iVar5 = iVar5 + 0xec;
          puVar2 = puVar2 + 0x3b;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar5 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      local_c = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0xec + iVar5 != iVar5) {
        local_14 = 0;
        do {
          iVar5 = *unaff_ESI;
          FUN_0066d080((int *)(iVar5 + local_14 + 0xdc));
          iVar5 = *(int *)(iVar5 + local_14 + 0xcc);
          if (iVar5 != 0) {
            bVar6 = DAT_007a0b9c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar5 != 0) {
              bVar7 = DAT_007a0b9c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar2 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar2,(int *)&local_10,iVar5);
              if (bVar7) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar5);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0xec;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_ESI[1] - *unaff_ESI) / 0xec));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    puVar2 = local_8 + local_4 * 0x3b;
    *unaff_ESI = (int)local_8;
    unaff_ESI[1] = (int)puVar2;
    unaff_ESI[2] = param_1;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0xec)) {
      iVar5 = param_1 * 0xec;
      uVar4 = param_1;
      do {
        iVar1 = *unaff_ESI;
        FUN_0066d080((int *)(iVar1 + iVar5 + 0xdc));
        iVar1 = *(int *)(iVar1 + iVar5 + 0xcc);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0xec;
      } while (uVar4 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0xec));
    }
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    puVar2 = (undefined4 *)(iVar5 * 0x22b63cbf);
    if (param_1 < (uint)(iVar5 / 0xec)) {
      unaff_ESI[1] = param_1 * 0xec + *unaff_ESI;
      return puVar2;
    }
  }
  return puVar2;
}

