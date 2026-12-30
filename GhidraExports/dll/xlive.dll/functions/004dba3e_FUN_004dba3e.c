// FUN_004dba3e at 004dba3e

undefined4 __thiscall FUN_004dba3e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_004db5d5();
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004df11f(*(undefined4 *)(param_1 + 0x44),param_2);
  }
  return uVar1;
}

