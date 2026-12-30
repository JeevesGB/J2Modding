// FUN_004bffd5 at 004bffd5

void FUN_004bffd5(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float afStack_10 [3];
  
  local_24 = 0;
  if (param_1[2] != 0) {
    uVar5 = 0x3f800000;
    piVar6 = (int *)0x0;
    iVar4 = 3;
    piVar2 = (int *)(DAT_007a08e8 + 4);
    uVar3 = FUN_006bc496();
    iVar1 = (int)uVar3;
    uVar3 = FUN_006bc496();
    FUN_005fe280(piVar2,(int)uVar3,iVar1,iVar4,uVar5,piVar6);
    FUN_0042b359();
    local_20 = (float)*param_1 * 2.0;
    local_1c = (float)param_1[1] * 2.0;
    local_18 = 0.0;
    local_14 = 0.0;
    FUN_005eef70((int *)(DAT_007a08e8 + 4),&local_18,&local_20,0,&local_30,(int *)&local_28);
    FUN_00499328();
    FUN_005ede80(local_2c);
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    local_30 = 0;
    FUN_005eeb30();
    FUN_00499328();
    piVar2 = FUN_00571db0();
    iVar1 = FUN_0056e300(0x30,0x10,0,0,piVar2);
    if (iVar1 != 0) {
      local_24 = 1;
      (**(code **)(*local_28 + 4))(&local_30);
      FUN_004bff4c();
    }
    FUN_0042b5bf();
    if ((local_24 & 1) != 0) {
      FUN_0040c61c(&local_30);
    }
    FUN_005fe280((int *)(DAT_007a08e8 + 4),*param_1,param_1[1],3,0x3f800000,(int *)0x0);
    FUN_0044acb6();
    FUN_0040c332((int *)&local_24);
    local_18 = (float)*param_1;
    local_14 = (float)param_1[1];
    afStack_10[0] = 0.0;
    afStack_10[1] = 0.0;
    FUN_005eef70((int *)(DAT_007a08e8 + 4),afStack_10,&local_18,0,(int *)&local_20,param_2);
    FUN_005ede80(local_30);
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    local_24 = 0;
    FUN_005eeb30();
    FUN_00499328();
    local_24 = 0;
    FUN_0044acb6();
    FUN_0040c332((int *)&local_24);
    local_24 = 0;
    FUN_0044acb6();
    FUN_0040c332((int *)&local_24);
    FUN_0040c332(&local_30);
    FUN_00499328();
    FUN_0040c332(&local_2c);
    FUN_0040c332((int *)&local_28);
  }
  return;
}

