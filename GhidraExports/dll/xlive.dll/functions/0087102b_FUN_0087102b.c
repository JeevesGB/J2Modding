// FUN_0087102b at 0087102b

void FUN_0087102b(int param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x17c))(*(int **)(param_1 + 8),param_2,param_3);
  uVar2 = 0;
  if ((param_2 != (uint *)0x0) && (*param_2 != 0)) {
    puVar3 = (undefined4 *)(param_3 + 8);
    do {
      uVar1 = FUN_0055efa6();
      puVar3[-2] = uVar1;
      uVar1 = FUN_0055efa6();
      puVar3[-1] = uVar1;
      uVar1 = FUN_0055efc2();
      *puVar3 = uVar1;
      uVar1 = FUN_0055efc2();
      puVar3[1] = uVar1;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 6;
    } while (uVar2 < *param_2);
  }
  return;
}

