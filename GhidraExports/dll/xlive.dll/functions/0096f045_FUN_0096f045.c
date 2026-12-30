// FUN_0096f045 at 0096f045

undefined4 __thiscall FUN_0096f045(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 8) == 99)) {
    *(undefined4 *)(param_1 + 0xe0c) = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

