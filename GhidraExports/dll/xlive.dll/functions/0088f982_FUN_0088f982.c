// FUN_0088f982 at 0088f982

undefined4 __thiscall FUN_0088f982(int param_1,undefined4 param_2,short *param_3)

{
  undefined4 uVar1;
  
  param_3[0] = 1;
  param_3[1] = 0;
  uVar1 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x414) + 4));
  FUN_0088f89f(*(undefined4 *)(*(int *)(param_1 + 0x414) + 4),uVar1,&param_3);
  if ((param_3 != (short *)0x0) && (*param_3 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x41c) + 0x34))(*(int **)(param_1 + 0x41c),param_3);
  }
  return 0;
}

