// FUN_005886d0 at 005886d0

int FUN_005886d0(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int *unaff_ESI;
  uint uVar8;
  uint local_8;
  
  if (param_1 == 0) {
    iVar1 = FUN_00586e40(unaff_ESI);
    return iVar1;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    iVar4 = FUN_0056e300(param_1 * 0x4c,0x10,0,0,piVar2);
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    iVar1 = iVar5 * 0x6bca1af3;
    uVar7 = iVar5 / 0x4c;
    if (*unaff_ESI != 0) {
      local_8 = param_1;
      if (uVar7 < param_1) {
        local_8 = uVar7;
      }
      if (local_8 != 0) {
        puVar3 = (undefined4 *)(iVar4 + 8);
        do {
          if (puVar3 != (undefined4 *)0x8) {
            puVar6 = (undefined2 *)((int)puVar3 + *unaff_ESI + (-8 - iVar4));
            *(undefined2 *)(puVar3 + -2) = *puVar6;
            puVar3[-1] = jet::Network::User::vftable;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = 0;
              puVar3[1] = 0;
            }
            puVar3[0x10] = *(undefined4 *)(puVar6 + 0x24);
            *puVar3 = *(undefined4 *)(puVar6 + 4);
            puVar3[1] = *(undefined4 *)(puVar6 + 6);
          }
          puVar3 = puVar3 + 0x13;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      iVar1 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      uVar8 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x4c + iVar1 != iVar1) {
        iVar1 = 0;
        do {
          *(undefined ***)(iVar1 + 4 + *unaff_ESI) = jet::Network::User::vftable;
          uVar8 = uVar8 + 1;
          iVar1 = iVar1 + 0x4c;
        } while (uVar8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x4c));
      }
      iVar1 = FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar4;
    unaff_ESI[2] = param_1;
    unaff_ESI[1] = uVar7 * 0x4c + iVar4;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x4c)) {
      iVar1 = param_1 * 0x4c;
      uVar7 = param_1;
      do {
        *(undefined ***)(iVar1 + 4 + *unaff_ESI) = jet::Network::User::vftable;
        uVar7 = uVar7 + 1;
        iVar1 = iVar1 + 0x4c;
      } while (uVar7 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x4c));
    }
    iVar4 = unaff_ESI[1] - *unaff_ESI;
    iVar1 = iVar4 * 0x6bca1af3;
    if (param_1 < (uint)(iVar4 / 0x4c)) {
      unaff_ESI[1] = param_1 * 0x4c + *unaff_ESI;
      return iVar1;
    }
  }
  return iVar1;
}

