// FUN_009d00b2 at 009d00b2

undefined4 __thiscall FUN_009d00b2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x38);
  }
  if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x4c) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

