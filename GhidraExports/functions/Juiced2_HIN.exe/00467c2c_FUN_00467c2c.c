// FUN_00467c2c at 00467c2c

undefined4 * FUN_00467c2c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  iVar1 = DAT_007a08e8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00639400(*(int **)(iVar1 + 0xc),(int *)&param_1,"textures",0,0,3);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_1);
  FUN_004088a9();
  FUN_0044acb6();
  FUN_0044acb6();
  FUN_00639400((int *)puVar2[2],(int *)&param_1,"mats",0,2,3);
  FUN_0044acb6();
  FUN_0040c332((int *)&param_1);
  return puVar2;
}

