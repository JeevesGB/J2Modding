// FUN_008c1cba at 008c1cba

undefined4 __thiscall FUN_008c1cba(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))();
    if (iVar1 == 0) {
      *(undefined2 **)(param_2 + 0xc) = &DAT_00402c3c;
      goto LAB_008c1d68;
    }
    if (*(int *)(param_2 + 4) == 0) {
      uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))();
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 4) == 1) {
      uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x21);
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 4) != 2) goto LAB_008c1d68;
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x1e);
  }
  else {
    if (*(int *)(param_2 + 4) == 0) {
      uVar2 = FUN_008c03cb();
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 4) == 1) {
      uVar2 = FUN_008c03d2();
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 4) != 2) goto LAB_008c1d68;
    uVar2 = FUN_008c03d9();
  }
  *(undefined4 *)(param_2 + 0xc) = uVar2;
LAB_008c1d68:
  *param_3 = 1;
  return 0;
}

