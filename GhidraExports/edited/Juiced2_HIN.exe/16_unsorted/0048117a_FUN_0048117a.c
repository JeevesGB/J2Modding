// FUN_0048117a at 0048117a

undefined4 * FUN_0048117a(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  void *this;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  undefined4 uVar9;
  undefined4 local_40 [12];
  undefined1 local_10 [12];
  
  puVar1 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  FUN_0068e050(param_1 + 0xf);
  puVar4 = puVar1 + 0x15;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar5 = 4;
  puVar4 = puVar1 + 0x1e;
  do {
    puVar4[-2] = 0;
    puVar4[-1] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  puVar1[0x30] = 0;
  puVar1[0xe] = 0;
  FUN_0044acb6();
  param_2 = (undefined4 *)0x0;
  puVar1[2] = param_3;
  puVar1[0xd] = 0x3f800000;
  puVar1[8] = 1;
  param_1 = (undefined4 *)0x6;
  do {
    FUN_0042a213();
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  bVar2 = FUN_0047a05b();
  ppuVar8 = &param_1;
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_0067e870(0x7c7764,0);
    FUN_0048113c((void *)0x1,(int *)ppuVar8);
    FUN_0042a213();
    if (param_1 != (undefined4 *)0x0) {
      FUN_0056f0d0();
      param_1 = (undefined4 *)0x0;
    }
    if (param_2 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
  }
  else {
    FUN_0067e870(0x7c7764,0);
    FUN_0048113c((void *)0x1,(int *)ppuVar8);
    FUN_0042a213();
    if (param_1 != (undefined4 *)0x0) {
      FUN_0056f0d0();
      param_1 = (undefined4 *)0x0;
    }
    if (param_2 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
  }
  ppuVar8 = &param_1;
  FUN_0067e870(0x7c7764,0);
  FUN_0048113c((void *)0x1,(int *)ppuVar8);
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
    param_1 = (undefined4 *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  ppuVar8 = &param_1;
  FUN_0067e870(0x7c7764,0);
  FUN_0048113c((void *)0x1,(int *)ppuVar8);
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
    param_1 = (undefined4 *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  uVar9 = 0;
  ppuVar8 = &param_1;
  FUN_0067e870(0x7c7764,0);
  FUN_00680920((int *)ppuVar8,uVar9);
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
    param_1 = (undefined4 *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  uVar9 = 0;
  ppuVar8 = &param_1;
  FUN_0067e870(0x7c7764,0);
  FUN_00680920((int *)ppuVar8,uVar9);
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
    param_1 = (undefined4 *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  uVar9 = 0;
  ppuVar8 = &param_1;
  FUN_0067e870(0x7c7764,0);
  FUN_00680920((int *)ppuVar8,uVar9);
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
    param_1 = (undefined4 *)0x0;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  piVar6 = puVar1 + 0x15;
  iVar5 = 6;
  do {
    if (*piVar6 != 0) {
      FUN_00680270(*piVar6);
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_40[0] = 0x3f800000;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0x3f800000;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0x3f800000;
  local_40[0xb] = 0;
  iVar3 = FUN_0040d840();
  puVar4 = local_40;
  puVar7 = (undefined4 *)(*(int *)(iVar3 + 4) + 0x2c);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_005b64f0();
  FUN_0042a282((int)local_10);
  if (puVar1[7] != 0) {
    iVar5 = *(int *)(puVar1[2] + 0x214);
    if (*(int *)(iVar5 + 0x9e8) == 0) {
      FUN_004181f5();
    }
    param_1 = *(undefined4 **)(iVar5 + 0x9e8);
    iVar5 = FUN_0040d840();
    FUN_005b68f0((int)param_1,iVar5);
    FUN_0042a282((int)local_10);
    iVar5 = FUN_00691b60(extraout_ECX,(undefined4 *)(*(int *)(puVar1[7] + 0x310) + 8),
                         (byte *)"posbip");
    puVar1[0x1b] = iVar5;
  }
  piVar6 = puVar1 + 7;
  FUN_00481721((int)puVar1,1,0.0);
  puVar1[9] = 1;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  FUN_0040d768(*piVar6);
  FUN_0040d741(*piVar6);
  FUN_0068c510(0,0);
  if ((*(int *)(DAT_007a08e8 + 0x48) != 0) ||
     ((*(int *)(DAT_007a08e8 + 0x4c) != 0 && (DAT_007a0950 != 0)))) {
    FUN_0068c280(this,*piVar6,(int *)0x0);
  }
  param_1 = *(undefined4 **)(*piVar6 + 0x55c);
  param_2 = (undefined4 *)FUN_00682cc0((int)param_1,"bottom");
  puVar4 = (undefined4 *)FUN_00682cc0((int)param_1,"feet");
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
  puVar4 = (undefined4 *)FUN_00682cc0(*(int *)(*piVar6 + 0x55c),"accessory");
  if ((puVar4 != (undefined4 *)0x0) &&
     (iVar5 = __stricmp(*(char **)(puVar4[1] + 0x38),"harness"), iVar5 == 0)) {
    *puVar4 = 1;
  }
  return puVar1;
}

