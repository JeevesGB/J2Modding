// FUN_00523379 at 00523379

undefined4 * FUN_00523379(undefined4 *param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  int local_8;
  
  param_1[1] = &DAT_0072b5a8;
  param_1[0x70] = &DAT_007364b0;
  param_1[0x6c] = jet::public_interface::IInterface::vftable;
  param_1[0x6d] = 0x4001;
  FUN_00579c10();
  FUN_005769e0(param_1,0x3f800000);
  *param_1 = CDNASampler::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CDNASampler::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = CDNASampler::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x1ac;
  *(int *)(*(int *)(param_1[1] + 8) + (int)param_1) = *(int *)(param_1[1] + 8) + -0x1b8;
  uVar5 = *param_2;
  param_1[5] = uVar5;
  if (uVar5 != 0) {
    FUN_0056f0c0();
  }
  iVar4 = *param_3;
  param_1[6] = iVar4;
  if (iVar4 != 0) {
    FUN_0056f0c0();
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 3;
  FUN_00522d6f();
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  puVar3 = param_1 + 0x5f;
  iVar4 = 2;
  do {
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  local_8 = 0;
  DAT_007a0aa8 = param_1;
  piVar2 = FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),(int *)&param_3,"ai",0,2,3);
  (*(code *)**(undefined4 **)*piVar2)(&param_2,"dnaSampler.txt",0);
  piVar2 = (int *)FUN_0042a213();
  iVar4 = *piVar2;
  if (param_2 != (uint *)0x0) {
    FUN_0056f0d0();
    param_2 = (uint *)0x0;
  }
  FUN_0040c332((int *)&param_3);
  if (iVar4 != 0) {
    FUN_005232d2(&local_8);
    param_2 = param_1 + 0x60;
    uVar5 = 0;
    do {
      piVar2 = (int *)param_2[-1];
      if (piVar2 < (int *)*param_2) {
        do {
          param_3 = (int *)*piVar2;
          FUN_0052284f(*param_3,(uint)*(ushort *)((int)param_3 + 0x32));
          iVar4 = FUN_00522722();
          piVar1 = param_3;
          if ((iVar4 != 0) && (iVar4 = FUN_00522039(extraout_ECX), iVar4 != 0)) {
            *(short *)(iVar4 + 6) = (short)piVar1[0xd];
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 < (int *)*param_2);
      }
      uVar5 = uVar5 + 1;
      param_2 = param_2 + 4;
    } while (uVar5 < 3);
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0x4001;
      *puVar3 = CDNAFadeMgr::vftable;
      puVar3[4] = 0;
      puVar3[3] = 0;
      puVar3[5] = 0;
      puVar3[7] = 0;
      DAT_007a0ab0 = puVar3;
      FUN_00524230();
    }
    if (puVar3 != (undefined4 *)0x0) {
      if ((puVar3[1] & 0x40000000) != 0) {
        FUN_0056f0d0();
        puVar3 = (undefined4 *)0x0;
      }
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] | 0x8000000;
        UNLOCK();
      }
    }
    if (puVar3 != (undefined4 *)param_1[0x5e]) {
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0056f0c0();
      }
      iVar4 = param_1[0x5e];
      param_1[0x5e] = puVar3;
      if (iVar4 != 0) {
        FUN_0056f0d0();
      }
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
  }
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return param_1;
}

