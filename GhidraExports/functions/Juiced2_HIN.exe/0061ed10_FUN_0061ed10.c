// FUN_0061ed10 at 0061ed10

undefined4 * FUN_0061ed10(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  piVar7 = param_3;
  piVar3 = param_2;
  param_1[4] = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  param_1[3] = *(undefined4 *)*param_2;
  *param_2 = *param_2 + 4;
  *param_1 = *(undefined4 *)*param_2;
  *param_2 = *param_2 + 4;
  param_1[1] = *(undefined4 *)*param_2;
  *param_2 = *param_2 + 4;
  param_1[2] = *(undefined4 *)*param_2;
  *param_2 = *param_2 + 4;
  puVar1 = (undefined8 *)*param_2;
  local_1c = *puVar1;
  local_14 = puVar1[1];
  local_c = puVar1[2];
  *param_2 = (int)(puVar1 + 3);
  piVar4 = FUN_0061c950((int *)&param_2,(int *)&local_1c);
  FUN_005fe580(piVar4);
  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
      piVar7 = param_3;
    }
  }
  puVar2 = (undefined4 *)*piVar3;
  *param_4 = *puVar2;
  *piVar3 = (int)(puVar2 + 2);
  if (piVar7 != (int *)0x0) {
    iVar6 = FUN_006114c0((void *)*param_1,param_1[1],1,param_1[2]);
    *piVar7 = iVar6;
  }
  return param_1;
}

