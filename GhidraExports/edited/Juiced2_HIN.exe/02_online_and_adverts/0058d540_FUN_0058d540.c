// FUN_0058d540 at 0058d540

bool __thiscall
FUN_0058d540(void *this,int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  uint *puVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  int *piVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *local_78;
  undefined4 local_44 [17];
  
  if (*(int *)(param_1 + 8) == -1) {
    return false;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x108) =
       *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x104);
  *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x118) =
       *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x114);
  if (this != (void *)0x0) {
    iVar9 = param_4 + 8;
    local_78 = this;
    do {
      if (*(int *)(iVar9 + -8) == 0) {
        iVar7 = *(int *)(iVar9 + 4);
        if ((iVar7 == 0) || (iVar7 == 1)) {
          FUN_00592c80();
        }
        else if (iVar7 == 3) {
          FUN_0060fa50();
        }
      }
      iVar9 = iVar9 + 0x18;
      local_78 = (void *)((int)local_78 + -1);
    } while (local_78 != (void *)0x0);
  }
  iVar9 = *(int *)(*(int *)(param_1 + 8) * 0x50 + DAT_007adba4 + 0x44);
  iVar8 = iVar9;
  iVar7 = *(int *)(iVar9 + 4);
  while (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0x10) < 0xfffffffd) {
      iVar7 = *(int *)(iVar7 + 0xc);
    }
    else {
      iVar8 = iVar7;
      iVar7 = *(int *)(iVar7 + 8);
    }
  }
  if ((iVar8 == iVar9) || (0xfffffffd < *(uint *)(iVar8 + 0x10))) {
    iVar8 = iVar9;
  }
  if ((iVar8 == iVar9) || (*(int *)(iVar8 + 0x14) != 1)) {
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  iVar9 = *(int *)(param_1 + 0x16c);
  iVar7 = *(int *)(iVar9 + 0x11c);
  if (*(int *)(iVar9 + 0x118) == *(int *)(iVar9 + 0x114) + iVar7 * 8) {
    uVar4 = ((uint)(iVar7 * 3) >> 1) + 1;
    if (iVar7 == 0) {
      uVar4 = 1;
    }
    FUN_005a6ee0(uVar4);
  }
  puVar2 = *(undefined4 **)(iVar9 + 0x118);
  *(undefined4 **)(iVar9 + 0x118) = puVar2 + 2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x800a;
    puVar2[1] = uVar10;
  }
  iVar9 = *(int *)(*(int *)(param_1 + 8) * 0x50 + DAT_007adba4 + 0x44);
  iVar8 = iVar9;
  iVar7 = *(int *)(iVar9 + 4);
  while (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0x10) < 0xfffffffe) {
      iVar7 = *(int *)(iVar7 + 0xc);
    }
    else {
      iVar8 = iVar7;
      iVar7 = *(int *)(iVar7 + 8);
    }
  }
  if ((iVar8 == iVar9) || (*(int *)(iVar8 + 0x10) == -1)) {
    iVar8 = iVar9;
  }
  if (iVar8 == iVar9) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined4 *)(iVar8 + 0x14);
  }
  iVar9 = *(int *)(param_1 + 0x16c);
  iVar7 = *(int *)(iVar9 + 0x11c);
  if (*(int *)(iVar9 + 0x118) == *(int *)(iVar9 + 0x114) + iVar7 * 8) {
    uVar4 = ((uint)(iVar7 * 3) >> 1) + 1;
    if (iVar7 == 0) {
      uVar4 = 1;
    }
    FUN_005a6ee0(uVar4);
  }
  puVar2 = *(undefined4 **)(iVar9 + 0x118);
  *(undefined4 **)(iVar9 + 0x118) = puVar2 + 2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x800b;
    puVar2[1] = uVar10;
  }
  *(undefined4 *)(param_1 + 0x144) = param_3;
  if (*(int *)(*(int *)(param_1 + 8) * 0x50 + DAT_007adba4) != 0) {
    return false;
  }
  iVar9 = *(int *)(param_1 + 0x20);
  if (iVar9 == 1) {
    return false;
  }
  if (iVar9 == 2) {
    return false;
  }
  if (iVar9 == 4) {
    return false;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    return false;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    return false;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x16c) + 300) = 0;
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x158);
  FUN_00586b20((int *)(param_1 + 0x148));
  iVar9 = *(int *)(param_1 + 0x16c);
  *(undefined8 *)(iVar9 + 0x20) = 0;
  *(undefined8 *)(iVar9 + 0x28) = 0;
  *(undefined8 *)(iVar9 + 0x30) = 0;
  *(undefined4 *)(iVar9 + 0x38) = 0;
  iVar9 = *(int *)(param_1 + 0x16c);
  if (*(int *)(iVar9 + 0xe4) == 0) {
    iVar9 = Ordinal_5321(param_2,0,*(undefined4 *)(param_1 + 0x144),0,0,0,0,iVar9 + 0x124,0,0);
    if ((iVar9 != 0x7a) || (*(int *)(*(int *)(param_1 + 0x16c) + 0x124) == 0)) {
      FUN_004320d2();
      return false;
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0x16c) + 0x128);
    if (iVar9 != 0) {
      FUN_0056e3b0(iVar9);
    }
    uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x124);
    piVar5 = FUN_00571db0();
    uVar10 = FUN_0056e300(uVar10,8,0,0,piVar5);
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x128) = uVar10;
    iVar9 = *(int *)(param_1 + 0x16c);
    if (*(int *)(iVar9 + 0x128) == 0) {
      return false;
    }
    if ((*(int *)(iVar9 + 0x118) - *(int *)(iVar9 + 0x114) & 0xfffffff8U) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(iVar9 + 0x114);
    }
    iVar8 = *(int *)(iVar9 + 0x108) - *(int *)(iVar9 + 0x104);
    iVar7 = iVar8 >> 0x1f;
    if (iVar8 / 0x18 + iVar7 == iVar7) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined4 *)(iVar9 + 0x104);
    }
    iVar9 = Ordinal_5321(param_2,0,*(undefined4 *)(param_1 + 0x144),
                         (*(int *)(iVar9 + 0x108) - *(int *)(iVar9 + 0x104)) / 0x18,
                         *(int *)(iVar9 + 0x118) - *(int *)(iVar9 + 0x114) >> 3,uVar11,uVar10,
                         iVar9 + 0x124,*(undefined4 *)(iVar9 + 0x128),iVar9 + 0x20);
  }
  else {
    iVar7 = 0;
    if (param_5 != 0) {
      iVar7 = 0;
      do {
        if (param_6[1] == 1) {
          local_44[iVar7] = *param_6;
          iVar7 = iVar7 + 1;
        }
        param_6 = param_6 + 4;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    iVar9 = Ordinal_5234(0,0x14,iVar7,local_44,0,0,0,0,iVar9 + 0x124,iVar9 + 0xec);
    if (iVar9 == 0) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x16c) + 0xf0);
      if (iVar9 != 0) {
        FUN_0056e3b0(iVar9);
      }
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x124);
      piVar5 = FUN_00571db0();
      uVar10 = FUN_0056e300(uVar10,8,0,0,piVar5);
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xf0) = uVar10;
      iVar9 = *(int *)(param_1 + 0x16c);
      if (*(int *)(iVar9 + 0xf0) == 0) goto LAB_0058da8f;
      iVar9 = Ordinal_5256(*(undefined4 *)(iVar9 + 0xec),*(undefined4 *)(iVar9 + 0xf0),
                           *(undefined4 *)(iVar9 + 0x124),0,iVar9 + 0x20);
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  if ((iVar9 != 0x3e5) && (iVar9 != 0)) {
    sVar3 = Ordinal_1082(*(int *)(param_1 + 0x16c) + 0x20);
    if ((sVar3 == 0) || (sVar3 == 0x12)) {
      iVar9 = 0;
    }
    else {
      iVar9 = 1;
      FUN_004320d2();
    }
    *(int *)(param_1 + 0x40) = iVar9;
    return iVar9 == 0;
  }
LAB_0058da8f:
  iVar9 = *(int *)(param_1 + 0x16c);
  *(undefined4 *)(param_1 + 0x20) = 1;
  DVar6 = GetTickCount();
  *(DWORD *)(iVar9 + 0xd0) = DVar6;
  puVar1 = (uint *)(iVar9 + 0xd0);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + *(uint *)(iVar9 + 200);
  *(undefined4 *)(iVar9 + 0xd4) = 0;
  *(int *)(iVar9 + 0xd4) =
       *(int *)(iVar9 + 0xd4) + *(int *)(iVar9 + 0xcc) + (uint)CARRY4(uVar4,*(uint *)(iVar9 + 200));
  return *(int *)(param_1 + 0x40) == 0;
}

