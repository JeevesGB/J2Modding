// FUN_0087183e at 0087183e

void FUN_0087183e(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar3 = (undefined4 *)(param_1 + 0xc);
  if (param_2 != 0) {
    iVar4 = param_3 - (int)puVar3;
    param_3 = param_2;
    puVar5 = puVar3;
    do {
      uVar2 = FUN_00871b32(*(undefined4 *)(iVar4 + (int)puVar5));
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  piVar1 = *(int **)(param_1 + 8);
  iVar4 = *piVar1;
  uVar2 = FUN_00871b32(param_4);
  (**(code **)(iVar4 + 0x84))(piVar1,param_2,puVar3,uVar2);
  return;
}

