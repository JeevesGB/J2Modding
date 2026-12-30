// FUN_0059b780 at 0059b780

void __fastcall FUN_0059b780(int param_1)

{
  int local_18;
  undefined1 local_11;
  int local_10;
  undefined1 local_9;
  int local_8;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_9 = 0;
    FUN_0040c34f();
    (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))(*(undefined4 *)(param_1 + 0x3c),&local_8);
    FUN_0040c61c(&local_8);
    local_11 = 0;
    FUN_0040c34f();
    (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))(*(undefined4 *)(param_1 + 0x40),&local_10);
    FUN_0040c61c(&local_10);
    FUN_0040c34f();
    (**(code **)(**(int **)(param_1 + 0x38) + 0x2c))(*(undefined4 *)(param_1 + 0x44),&local_18);
    FUN_0040c61c(&local_18);
  }
  return;
}

