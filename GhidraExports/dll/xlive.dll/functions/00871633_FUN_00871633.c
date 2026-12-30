// FUN_00871633 at 00871633

void FUN_00871633(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0xc + param_2 * 4);
  if (param_3 != 0) {
    iVar3 = param_4 - (int)puVar1;
    param_4 = param_3;
    puVar4 = puVar1;
    do {
      uVar2 = FUN_00871b32(*(undefined4 *)(iVar3 + (int)puVar4));
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x48))
            (*(int **)(param_1 + 8),param_2,param_3,puVar1,param_5,param_6);
  return;
}

