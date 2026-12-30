// FUN_00917b45 at 00917b45

void __thiscall FUN_00917b45(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0x2c) != 0)) {
    iVar1 = FUN_00917b10();
    if (-1 < iVar1) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(param_1 + 0x10);
      FUN_00912e39();
      local_10 = 0;
      local_14 = 0;
      local_c = param_2;
      local_8 = param_3;
      FUN_00916767(&local_14);
      FUN_00954586(*(undefined4 *)(param_1 + 4),0x11);
    }
  }
  return;
}

