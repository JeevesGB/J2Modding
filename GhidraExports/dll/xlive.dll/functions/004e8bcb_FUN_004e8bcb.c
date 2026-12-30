// FUN_004e8bcb at 004e8bcb

undefined4 __thiscall FUN_004e8bcb(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = param_2;
  }
  else if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x60) = param_2;
  }
  else if (param_3 == 2) {
    *(undefined4 *)(param_1 + 100) = param_2;
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

