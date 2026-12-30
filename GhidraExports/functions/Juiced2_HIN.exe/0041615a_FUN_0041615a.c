// FUN_0041615a at 0041615a

/* WARNING: Type propagation algorithm not settling */

void FUN_0041615a(int *param_1,undefined4 param_2,float param_3,int param_4,float param_5,
                 int param_6)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int iVar6;
  float local_134;
  int local_130 [3];
  float local_124;
  int local_120 [3];
  int *local_114;
  int *local_110;
  int local_10c [65];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  *param_1 = 0;
  param_1[1] = 0;
  iVar5 = 4;
  piVar2 = param_1 + 3;
  do {
    *piVar2 = 0;
    piVar2 = piVar2 + 2;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  iVar5 = DAT_007a08e8;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  iVar5 = (**(code **)(**(int **)(iVar5 + 4) + 0x6c))();
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
  local_114 = (int *)0x0;
  local_110 = (int *)0x0;
  FUN_005eef70((int *)(DAT_007a08e8 + 4),&param_3,&param_5,1,(int *)&local_110,(int *)&local_114);
  FUN_0044acb6();
  FUN_0040c332(local_120);
  FUN_00499328();
  FUN_0040c332((int *)&local_114);
  FUN_005ede80(*param_1);
  piVar2 = FUN_00571db0();
  iVar3 = FUN_00401063(0x84,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_134 = param_5;
    local_130[0] = param_6;
    local_124 = param_3;
    local_120[0] = param_4;
    piVar2 = (int *)FUN_005f1670(&local_124,&local_134);
  }
  if (piVar2 != (int *)0x0) {
    if ((*(uint *)((int)piVar2 + *(int *)(piVar2[0xd] + 4) + 0x38) & 0x40000000) != 0) {
      FUN_0056f0d0();
      piVar2 = (int *)0x0;
    }
    if (piVar2 != (int *)0x0) {
      puVar1 = (uint *)(*(int *)(piVar2[0xd] + 4) + 0x38 + (int)piVar2);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  local_110 = piVar2;
  FUN_00418248();
  FUN_0041822f();
  if (DAT_007a4c94 == (int *)0x0) {
    local_114 = (int *)0x0;
  }
  else {
    (**(code **)(*DAT_007a4c94 + 4))(&local_114);
  }
  FUN_0040c639();
  FUN_0040c61c((int *)&local_114);
  FUN_00570730(extraout_ECX,(char *)local_10c,"VIEW_MAIN_P%d");
  local_110 = (int *)0x0;
  FUN_005f1e50(param_1[1],(int)(local_120 + 1),local_10c,(int *)&local_110);
  FUN_0040c693();
  FUN_0040c66e((int)(local_120 + 1));
  FUN_0040c332((int *)&local_110);
  FUN_00570730(extraout_ECX_00,(char *)local_10c,"VIEW_SUBVIEW1_P%d");
  local_110 = (int *)0x0;
  FUN_005f1e50(param_1[1],(int)(local_120 + 1),local_10c,(int *)&local_110);
  FUN_0040c693();
  FUN_0040c66e((int)(local_120 + 1));
  FUN_0040c332((int *)&local_110);
  FUN_00570730(extraout_ECX_01,(char *)local_10c,"VIEW_SUBVIEW2_P%d");
  local_110 = (int *)0x0;
  FUN_005f1e50(param_1[1],(int)(local_120 + 1),local_10c,(int *)&local_110);
  FUN_0040c693();
  FUN_0040c66e((int)(local_120 + 1));
  FUN_0040c332((int *)&local_110);
  FUN_00570730(extraout_ECX_02,(char *)local_10c,"VIEW_SUBVIEW3_P%d");
  local_110 = (int *)0x0;
  FUN_005f1e50(param_1[1],(int)(local_120 + 1),local_10c,(int *)&local_110);
  FUN_0040c693();
  FUN_0040c66e((int)(local_120 + 1));
  FUN_0040c332((int *)&local_110);
  FUN_00570730(extraout_ECX_03,(char *)local_10c,"VIEW_SUBVIEW4_P%d");
  local_110 = (int *)0x0;
  FUN_005f1e50(param_1[1],(int)(local_120 + 1),local_10c,(int *)&local_110);
  FUN_0040c693();
  FUN_0040c66e((int)(local_120 + 1));
  FUN_0040c332((int *)&local_110);
  local_114 = param_1 + 3;
  piVar2 = param_1 + 0xc;
  local_120[0] = 5;
  do {
    local_110 = piVar2;
    piVar4 = FUN_00571db0();
    iVar6 = 0;
    iVar3 = FUN_00401063(0x14,0x10,0,0,piVar4);
    if (iVar3 != 0) {
      iVar6 = FUN_00416c2a();
    }
    if (iVar6 != 0) {
      if ((*(uint *)(*(int *)(*(int *)(iVar6 + 4) + 4) + iVar6 + 8) & 0x40000000) != 0) {
        FUN_0056f0d0();
        iVar6 = 0;
      }
      if (iVar6 != 0) {
        puVar1 = (uint *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6);
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
    }
    local_130[0] = iVar6;
    if (iVar6 != *piVar2) {
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      iVar3 = *piVar2;
      *piVar2 = iVar6;
      if (iVar3 != 0) {
        FUN_0056f0d0();
      }
    }
    if (iVar6 != 0) {
      FUN_0056f0c0();
    }
    piVar2 = (int *)(*local_114 + 0xfc);
    if (iVar6 != *piVar2) {
      if (iVar6 != 0) {
        FUN_0056f0c0();
      }
      iVar3 = *piVar2;
      *piVar2 = iVar6;
      if (iVar3 != 0) {
        FUN_0056f0d0();
      }
    }
    if (iVar6 != 0) {
      FUN_0056f0d0();
    }
    local_130[1] = 0;
    local_130[2] = 0;
    local_120[1] = 0;
    local_120[2] = 0;
    (**(code **)(*(int *)*local_114 + 8))(local_120 + 1,local_130 + 1,0,0);
    FUN_0040c332(local_130);
    piVar2 = local_110 + 1;
    local_114 = local_114 + 2;
    local_120[0] = local_120[0] + -1;
  } while (local_120[0] != 0);
  local_120[1] = 0x3f800000;
  local_120[2] = 0x3f800000;
  local_130[1] = 0;
  local_130[2] = 0;
  local_110 = piVar2;
  (**(code **)(*(int *)param_1[3] + 8))(local_130 + 1,local_120 + 1,0,0);
  if (iVar5 != 0) {
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

