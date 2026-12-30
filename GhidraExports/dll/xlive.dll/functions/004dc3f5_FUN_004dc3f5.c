// FUN_004dc3f5 at 004dc3f5

undefined4 __fastcall FUN_004dc3f5(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0x80004005;
  }
  else {
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar1 = FUN_004ded33();
      FUN_004db6d0();
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar1 = FUN_004df21d();
      FUN_004dbbd0();
    }
    (**(code **)(**(int **)(param_1 + 0x44) + 4))(0);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return uVar1;
}

