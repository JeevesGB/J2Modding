// FUN_004aa11f at 004aa11f

void __thiscall FUN_004aa11f(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *extraout_ECX;
  void *this_00;
  void *extraout_ECX_00;
  void *pvVar5;
  undefined4 *unaff_ESI;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_424;
  undefined4 *puStack_420;
  int iStack_41c;
  undefined4 *local_418;
  void *local_414;
  uint uStack_24;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_424;
  local_418 = param_1;
  piVar3 = (int *)((int)this + 0x48);
  uVar6 = 0;
  pvVar5 = this;
  local_414 = this;
  if (*(int *)((int)this + 0x4c) - *piVar3 >> 2 != 0) {
    do {
      piVar1 = (int *)(*piVar3 + uVar6 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_00402486();
          pvVar5 = local_414;
        }
        *(undefined4 *)(*piVar3 + uVar6 * 4) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)((int)this + 0x4c) - *piVar3 >> 2));
  }
  *(int *)((int)this + 0x4c) = *piVar3;
  FUN_004a9e64((uint)pvVar5);
  iVar7 = 4;
  local_424 = 0;
  (**(code **)(*(int *)*local_418 + 0x14))();
  iVar9 = 0;
  if (0 < (int)unaff_ESI) {
    do {
      piVar1 = FUN_00571db0();
      iVar2 = FUN_0056e300(0x44,0x10,0,0,piVar1);
      if (iVar2 == 0) {
        local_424 = 0;
      }
      else {
        local_424 = FUN_004aea06();
      }
      FUN_0042a6cb(&local_424);
      FUN_004aed03(*(int *)(*piVar3 + iVar9 * 4));
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)unaff_ESI);
  }
  piVar3 = FUN_00571db0();
  iVar9 = FUN_0056e300(0x44,0x10,0,0,piVar3);
  if (iVar9 == 0) {
    local_424 = 0;
  }
  else {
    local_424 = FUN_004aea5a(0,0);
  }
  puVar10 = (undefined4 *)0x0;
  if (unaff_ESI != (undefined4 *)&DAT_00000005 && -1 < 5 - (int)unaff_ESI) {
    do {
      FUN_004aed03(local_424);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    } while ((int)puVar10 < 5 - (int)unaff_ESI);
  }
  if (local_424 != 0) {
    FUN_00402486();
  }
  FUN_004aa4aa(iStack_41c);
  iVar9 = 4;
  (**(code **)(*(int *)*puStack_420 + 0x14))(&stack0xfffffbd4);
  puVar8 = (undefined4 *)0x0;
  pvVar5 = extraout_ECX;
  if (0 < iVar7) {
    do {
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar3);
      if (puVar4 == (undefined4 *)0x0) {
        unaff_ESI = (undefined4 *)0x0;
      }
      else {
        unaff_ESI = FUN_004f3744(this_00,puVar4);
      }
      unaff_ESI[0xb] = unaff_ESI[0xb] | 1;
      FUN_0042a6cb((undefined4 *)&stack0xfffffbd4);
      FUN_004f3b46(puVar10,*(int **)(*(int *)(iStack_41c + 0x68) + -4 +
                                    (*(int *)(iStack_41c + 0x6c) - *(int *)(iStack_41c + 0x68) >> 2)
                                    * 4));
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      pvVar5 = extraout_ECX_00;
    } while ((int)puVar8 < iVar7);
  }
  FUN_004f3744(pvVar5,&puStack_420);
  iVar2 = 0;
  if (iVar7 != 0xb && -1 < 0xb - iVar7) {
    do {
      FUN_004f3b46(puVar10,(int *)&puStack_420);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb - iVar7);
  }
  (**(code **)(*(int *)*puVar10 + 0x14))(&stack0xfffffbcc,4);
  iVar7 = 0;
  if (0 < iVar9) {
    piVar3 = unaff_ESI + 0x1e;
    do {
      piVar1 = FUN_00571db0();
      puVar10 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = FUN_0046a417(puVar10);
      }
      puVar10[0x971] = puVar10[0x971] | 4;
      FUN_0042a6cb((undefined4 *)&stack0xfffffbd4);
      FUN_0046b8e6(*(undefined4 **)(*piVar3 + iVar7 * 4),puVar8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9);
  }
  piVar3 = FUN_00571db0();
  puVar10 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar3);
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = FUN_0046a417(puVar10);
  }
  iVar7 = 0;
  if (iVar9 != 0x14 && -1 < 0x14 - iVar9) {
    do {
      FUN_0046b8e6(puVar10,puVar8);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x14 - iVar9);
  }
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0041bca0();
  }
  iVar9 = (**(code **)(*(int *)*puVar8 + 0x40))();
  if (iVar9 == 0) {
    (**(code **)(*(int *)*puVar8 + 0x14))(&stack0xfffffbd4,4);
  }
  FUN_004f386a();
  __security_check_cookie(uStack_24 ^ (uint)&stack0xfffffbc4);
  return;
}

