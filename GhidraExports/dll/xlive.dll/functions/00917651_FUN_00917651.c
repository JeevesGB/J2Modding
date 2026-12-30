// FUN_00917651 at 00917651

undefined4 __thiscall FUN_00917651(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_2 + 8) = 1;
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00917608();
    FUN_0091680f(*puVar1);
    *(undefined4 *)(param_1 + 0x14) = *puVar1;
    FUN_00916d4d(0);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
      FUN_00911690(0,1);
    }
    FUN_00916c63(0);
  }
  return 0;
}

