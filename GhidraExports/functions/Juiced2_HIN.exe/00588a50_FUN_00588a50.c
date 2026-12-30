// FUN_00588a50 at 00588a50

/* WARNING: Variable defined which should be unmapped: param_1 */

undefined2 * FUN_00588a50(uint param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EDI;
  bool bVar7;
  bool bVar8;
  uint local_14;
  int *local_10;
  uint local_c;
  undefined2 *local_8;
  uint local_4;
  
  if (param_1 == 0) {
    puVar1 = (undefined2 *)FUN_00586f20(unaff_EDI);
    return puVar1;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar2 = FUN_00571db0();
    local_8 = (undefined2 *)FUN_0056e300(param_1 * 0x220,0x10,0,0,piVar2);
    local_4 = (unaff_EDI[1] - *unaff_EDI) / 0x220;
    if (*unaff_EDI != 0) {
      local_14 = local_4;
      if (param_1 <= local_4) {
        local_14 = param_1;
      }
      if (local_14 != 0) {
        iVar5 = 0;
        puVar1 = local_8;
        do {
          if (puVar1 != (undefined2 *)0x0) {
            FUN_00587720(puVar1,(undefined2 *)(*unaff_EDI + iVar5));
          }
          iVar5 = iVar5 + 0x220;
          puVar1 = puVar1 + 0x110;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      iVar5 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      local_c = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x220 + iVar5 != iVar5) {
        local_14 = 0;
        do {
          iVar5 = *(int *)(local_14 + 0x100 + *unaff_EDI);
          piVar2 = (int *)(local_14 + 0x100 + *unaff_EDI);
          if (iVar5 != 0) {
            iVar5 = (piVar2[1] - iVar5) / 0x4c;
            if (iVar5 != 0) {
              iVar3 = 0;
              do {
                *(undefined ***)(iVar3 + 4 + *piVar2) = jet::Network::User::vftable;
                iVar3 = iVar3 + 0x4c;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            bVar7 = DAT_007a0b9c != 0;
            iVar5 = *piVar2;
            if (bVar7) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar5 != 0) {
              bVar8 = DAT_007a0b9c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar4 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar4,(int *)&local_10,iVar5);
              if (bVar8) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar5);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar7) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0x220;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x220));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    puVar1 = local_8 + local_4 * 0x110;
    *unaff_EDI = (int)local_8;
    unaff_EDI[1] = (int)puVar1;
    unaff_EDI[2] = param_1;
  }
  else {
    uVar6 = param_1;
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x220)) {
      do {
        FUN_00586d90();
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x220));
    }
    iVar5 = unaff_EDI[1] - *unaff_EDI;
    puVar1 = (undefined2 *)(iVar5 * 0x78787879);
    if (param_1 < (uint)(iVar5 / 0x220)) {
      unaff_EDI[1] = param_1 * 0x220 + *unaff_EDI;
      return puVar1;
    }
  }
  return puVar1;
}

