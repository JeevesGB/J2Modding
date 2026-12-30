// thunk_FUN_004df1e2 at 004df26d

void __fastcall thunk_FUN_004df1e2(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_005431b5(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_005431b5(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

