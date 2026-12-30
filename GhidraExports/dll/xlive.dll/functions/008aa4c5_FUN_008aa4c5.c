// FUN_008aa4c5 at 008aa4c5

void __fastcall FUN_008aa4c5(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_008b8f7e();
  FUN_00883e75(*(undefined4 *)(param_1 + 0x2d8),uVar1);
  if ((*(int *)(param_1 + 0x260) != 0) && (*(int *)(param_1 + 0x264) != 0)) {
    uVar1 = FUN_008a57b7(*(undefined4 *)(param_1 + 600),1);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x2dc),uVar1);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2d4),*(int *)(param_1 + 600) != 0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2d0),*(int *)(param_1 + 600) != 0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2cc),*(int *)(param_1 + 600) == 0);
  }
  return;
}

