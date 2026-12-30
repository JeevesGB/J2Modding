// FUN_008716b0 at 008716b0

void FUN_008716b0(int param_1,int param_2,int param_3,int param_4)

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
  (**(code **)(**(int **)(param_1 + 8) + 0x58))(*(int **)(param_1 + 8),param_2,param_3,puVar1);
  return;
}

