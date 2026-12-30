// FUN_004db1a1 at 004db1a1

void __fastcall FUN_004db1a1(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x68))(1);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return;
}

