// FUN_004db707 at 004db707

void __fastcall FUN_004db707(int param_1)

{
  undefined4 *puVar1;
  
  if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x44))(1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_004db51a();
    puVar1 = *(undefined4 **)(param_1 + 0x5c);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[-1] == 0) {
        FUN_005431b5(puVar1 + -1);
      }
      else {
        (**(code **)*puVar1)(3);
      }
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}

