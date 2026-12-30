// FUN_00926806 at 00926806

undefined4 FUN_00926806(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 4) == '\0') {
    thunk_FUN_0092f639();
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined1 *)(param_1 + 4) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

