// FUN_009179cb at 009179cb

void __fastcall FUN_009179cb(int param_1)

{
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xc))(1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00912e39();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00910e50(1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

