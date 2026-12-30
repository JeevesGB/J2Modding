// FUN_008d0ea1 at 008d0ea1

undefined4 __thiscall FUN_008d0ea1(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if (param_1[2] == param_1[3]) {
    uVar1 = 0x80004005;
  }
  else {
    *param_2 = *(undefined1 *)(param_1[3] + *param_1);
    param_1[3] = param_1[3] + 1;
    uVar1 = 0;
  }
  return uVar1;
}

