// FUN_0052dfc0 at 0052dfc0

undefined4 * FUN_0052dfc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  int local_4;
  
  puVar1 = param_1;
  param_1[1] = 0x4001;
  *param_1 = CJETSndMgr3d::vftable;
  param_1[8] = 0;
  puVar4 = param_1 + 10;
  *puVar4 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_0052fa90();
  puVar1[0x50] = 0;
  puVar1[0x4f] = 0;
  puVar1[0x51] = 0;
  puVar1[0x53] = 0;
  iVar2 = FUN_0052d380();
  bVar7 = DAT_007a0ad4 != 0;
  puVar1[9] = iVar2;
  if (bVar7) {
    FUN_005306c0();
    param_1 = (undefined4 *)0x0;
    FUN_0044acb6();
    piVar3 = FUN_0052fd40((int *)&param_1);
    puVar1[0xb] = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*puVar4 + 0x14))(piVar3);
      (**(code **)(*(int *)*puVar4 + 0x44))(0,0x3f800000);
      piVar3 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar3);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[2] = 0;
      }
      puVar1[0xd] = puVar4;
      DAT_007a0ae0 = puVar1;
      puVar1[0x53] = 1;
      uVar5 = (**(code **)(*(int *)puVar1[0xb] + 0xf8))(0);
      puVar1[7] = uVar5;
    }
    piVar3 = (int *)FUN_005c4d40(0x32,0,0x3f000000);
    iVar2 = *piVar3;
    if (iVar2 != puVar1[8]) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = puVar1[8];
      puVar1[8] = *piVar3;
      if (iVar2 != 0) {
        piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar6 = InterlockedDecrement(piVar3 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_4 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
      uVar6 = InterlockedDecrement(piVar3 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    DAT_007a0ae0 = puVar1;
    if (param_1 != (undefined4 *)0x0) {
      piVar3 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
      uVar6 = InterlockedDecrement(piVar3 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return puVar1;
}

