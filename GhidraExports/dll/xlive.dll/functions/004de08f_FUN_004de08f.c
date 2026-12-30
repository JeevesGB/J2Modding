// FUN_004de08f at 004de08f

void __fastcall FUN_004de08f(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_005431b5(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

