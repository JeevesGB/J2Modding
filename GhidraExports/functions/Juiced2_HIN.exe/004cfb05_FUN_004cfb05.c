// FUN_004cfb05 at 004cfb05

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cfb05(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 local_60 [4];
  uint local_5c;
  undefined1 local_48 [4];
  uint local_44;
  undefined1 local_20 [4];
  uint local_1c;
  void *local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined4 *local_c [2];
  
  if ((_DAT_007ded28 & 1) == 0) {
    _DAT_007ded28 = _DAT_007ded28 | 1;
    DAT_007ded24 = 0x6411304e;
  }
  if ((_DAT_007ded28 & 2) == 0) {
    _DAT_007ded28 = _DAT_007ded28 | 2;
    DAT_007ded20 = 0xff116c83;
  }
  if (*(int *)(param_1 + 4) != 0) {
    local_18 = this;
    if (*(int *)(*(int *)(param_1 + 4) + 0x114) == 0) {
      iVar2 = FUN_0042b278(local_14);
      uVar6 = *(uint *)(*(int *)(iVar2 + 4) + 300);
      local_1c = uVar6;
      if (uVar6 != 0) {
        FUN_0056f0c0();
      }
      FUN_0042a282((int)local_14);
      FUN_005d6870(local_c);
      (**(code **)*local_c[0])(&DAT_007245c0);
      DAT_007ded24 = CONCAT13((char)(int)(DAT_007d47a0 * 255.0),(undefined3)DAT_007ded24);
      uVar8 = DAT_007ded24;
      piVar3 = (int *)FUN_005d43e0("frontSideColour");
      FUN_005d3d60((int)local_c[0],piVar3,uVar8);
      if (local_10 != 0) {
        FUN_0056f0d0();
      }
      uVar8 = DAT_007ded24;
      piVar3 = (int *)FUN_005d43e0("backSideColour");
      FUN_005d3d60((int)local_c[0],piVar3,uVar8);
      if (local_10 != 0) {
        FUN_0056f0d0();
      }
      DAT_007ded24 = CONCAT13((char)(int)(DAT_007d47a4 * 255.0),(undefined3)DAT_007ded24);
      uVar8 = DAT_007ded24;
      piVar3 = (int *)FUN_005d43e0("frontFrontColour");
      FUN_005d3d60((int)local_c[0],piVar3,uVar8);
      if (local_10 != 0) {
        FUN_0056f0d0();
      }
      uVar8 = DAT_007ded24;
      piVar3 = (int *)FUN_005d43e0("backBackColour");
      FUN_005d3d60((int)local_c[0],piVar3,uVar8);
      if (local_10 != 0) {
        FUN_0056f0d0();
      }
      uVar8 = DAT_007ded20;
      piVar3 = (int *)FUN_005d43e0("lineColour");
      FUN_005d3d60((int)local_c[0],piVar3,uVar8);
      if (local_10 != 0) {
        FUN_0056f0d0();
      }
      if (uVar6 != 0) {
        iVar2 = *(int *)((int)this + 0x98);
        iVar1 = *(int *)(iVar2 + 4);
        iVar5 = iVar2;
        while (iVar4 = iVar1, iVar4 != 0) {
          if (*(uint *)(iVar4 + 0x14) < uVar6) {
            iVar1 = *(int *)(iVar4 + 0xc);
          }
          else {
            iVar1 = *(int *)(iVar4 + 8);
            iVar5 = iVar4;
          }
        }
        if ((iVar5 == iVar2) || (uVar6 < *(uint *)(iVar5 + 0x14))) {
          iVar5 = iVar2;
        }
        if (iVar5 == iVar2) {
          FUN_004cf9e2(local_c[0]);
          local_44 = local_1c;
          FUN_0056f0c0();
          FUN_004cfa7b();
          local_5c = local_44;
          if (local_44 != 0) {
            FUN_0056f0c0();
          }
          FUN_004cfa7b();
          FUN_004d0142((int *)((int)this + 0x98),(int)local_60);
          FUN_004cfac5();
          FUN_0042a1e1((int)local_60);
          FUN_004cfac5();
          FUN_0042a1e1((int)local_48);
          FUN_004cfac5();
        }
      }
      FUN_0056f0d0();
      FUN_0042a1e1((int)local_20);
    }
    uVar7 = *(int *)(*(int *)(param_1 + 4) + 0x104) - *(int *)(*(int *)(param_1 + 4) + 0x100) >> 3;
    uVar6 = 0;
    if (uVar7 != 0) {
      do {
        iVar2 = FUN_005b7c00(uVar6);
        FUN_004cfb05(local_18,iVar2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
  }
  return;
}

