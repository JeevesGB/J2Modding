// FUN_008718e5 at 008718e5

void FUN_008718e5(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)(param_1 + 0xc);
  if (param_2 != 0) {
    iVar3 = param_3 - (int)puVar2;
    param_3 = param_2;
    puVar4 = puVar2;
    do {
      uVar1 = FUN_00871b32(*(undefined4 *)(iVar3 + (int)puVar4));
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x94))(*(int **)(param_1 + 8),param_2,puVar2,param_4);
  return;
}

