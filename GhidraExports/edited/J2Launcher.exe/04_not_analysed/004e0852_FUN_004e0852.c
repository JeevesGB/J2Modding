// FUN_004e0852 at 004e0852

int FUN_004e0852(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c [16];
  int local_2c [10];
  
  piVar1 = param_4;
  iVar2 = param_1;
  if ((((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (int *)0x0)) {
    iVar2 = -0x5a5b81ae;
  }
  else {
    local_78 = *(undefined4 *)(param_1 + 0xc);
    local_74 = *(undefined4 *)(param_1 + 0x10);
    local_7c = 7;
    puVar4 = param_2;
    puVar6 = local_6c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    local_70 = *param_3;
    param_1 = 0x28;
    iVar2 = (**(code **)(iVar2 + 8))(iVar2,&local_7c,0x50,local_2c,&param_1);
    if (iVar2 == -0x3f10f6c5) {
      piVar5 = local_2c;
      piVar7 = piVar1;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar7 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
      }
      iVar2 = *piVar1;
    }
  }
  return iVar2;
}

