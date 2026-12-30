// FUN_0040896a at 0040896a

void FUN_0040896a(int param_1,int *param_2)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  DWORD DVar4;
  int local_8;
  
  iVar2 = param_1;
  param_1 = 0;
  FUN_0044acb6();
  FUN_0040c332(&param_1);
  param_1 = 0;
  FUN_0044acb6();
  FUN_0040c332(&param_1);
  param_1 = 0;
  FUN_0044acb6();
  FUN_0040c332(&param_1);
  param_1 = 0;
  FUN_0044acb6();
  FUN_0040c332(&param_1);
  if (*param_2 == 0) {
    param_2 = (int *)0x0;
    FUN_0044acb6();
    FUN_0040c332((int *)&param_2);
    param_2 = (int *)0x0;
    FUN_0044acb6();
    FUN_0040c332((int *)&param_2);
    param_2 = (int *)0x0;
    FUN_0044acb6();
    FUN_0040c332((int *)&param_2);
  }
  else {
    *(undefined4 *)(iVar2 + 0x508) = 1;
    FUN_00639400((int *)*param_2,&local_8,"mesh",0,1,3);
    piVar3 = (int *)FUN_0044acb6();
    param_1 = CONCAT13(*piVar3 == 0,(undefined3)param_1);
    FUN_0040c332(&local_8);
    if (param_1._3_1_ != '\0') {
      return;
    }
    FUN_00639400(DAT_007a10e4,&local_8,"mats",0,1,3);
    piVar3 = (int *)FUN_0044acb6();
    param_1 = CONCAT13(*piVar3 == 0,(undefined3)param_1);
    FUN_0040c332(&local_8);
    if (param_1._3_1_ != '\0') {
      return;
    }
    FUN_00639400((int *)*param_2,&param_1,"textures",0,1,3);
    piVar3 = (int *)FUN_0044acb6();
    param_2 = (int *)CONCAT13(*piVar3 == 0,param_2._0_3_);
    FUN_0040c332(&param_1);
    if (param_2._3_1_ != '\0') {
      return;
    }
    piVar3 = FUN_005715a0();
    DVar1 = *(DWORD *)(*piVar3 + 0x38);
    DVar4 = GetCurrentThreadId();
    if (DVar1 != DVar4) {
      do {
        piVar3 = FUN_005715a0();
      } while (*(int *)(*piVar3 + 0x34) != 0);
    }
  }
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0044acb6();
  FUN_0044acb6();
  FUN_0044acb6();
  (**(code **)(**(int **)(iVar2 + 0x10) + 0x10))();
  FUN_0044acb6();
  (**(code **)(**(int **)(iVar2 + 0x10) + 0x10))();
  FUN_0044acb6();
  return;
}

