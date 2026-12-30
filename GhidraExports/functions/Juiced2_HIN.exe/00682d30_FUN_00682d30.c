// FUN_00682d30 at 00682d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00682d30(int *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int local_14 [2];
  int *local_c [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  piVar6 = param_1 + 6;
  local_14[0] = 2;
  do {
    FUN_00675a50(piVar6);
    piVar6 = piVar6 + 0x306;
    local_14[0] = local_14[0] + -1;
  } while (-1 < local_14[0]);
  param_1[0x919] = 0;
  param_1[0x918] = 0;
  param_1[0x91a] = 0;
  _DAT_007a1014 = 1;
  puVar3 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  piVar6 = (int *)*puVar3;
  if (piVar6 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
  }
  FUN_0059f710();
  piVar4 = FUN_00639400(piVar6,local_14,"skinned",0,1,3);
  FUN_00639400((int *)*piVar4,(int *)local_c,"crowd",1,0,3);
  if (local_14[0] != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(local_14[0] + 4) + 4) + 4 + local_14[0]);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    local_14[0] = 0;
  }
  if (piVar6 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(piVar6[1] + 4) + 4 + (int)piVar6);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar6 = FUN_00571db0();
  piVar4 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar6);
  piVar6 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    puVar1 = (uint *)(piVar4 + 1);
    *puVar1 = 0x4001;
    *piVar4 = (int)jetSkinMgr::vftable;
    piVar4[3] = 0;
    piVar4[2] = 0;
    piVar4[4] = 0;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      piVar6 = piVar4;
    }
    else {
      FUN_005a0220();
      piVar6 = (int *)0x0;
    }
  }
  if (piVar6 != (int *)*param_1) {
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement(piVar6 + 1);
    }
    iVar2 = *param_1;
    *param_1 = (int)piVar6;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  if (piVar6 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar6 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(local_c[0][1] + 4) + 8 + (int)local_c[0]));
  }
  FUN_00684bb0(param_1,piVar6);
  (**(code **)(*local_c[0] + 0x34))();
  _DAT_007a1014 = 0;
  piVar6 = (int *)(*(int *)(local_c[0][1] + 4) + 4 + (int)local_c[0]);
  uVar5 = InterlockedDecrement(piVar6 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

