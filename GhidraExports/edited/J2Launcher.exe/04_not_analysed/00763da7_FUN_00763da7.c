// FUN_00763da7 at 00763da7

undefined4 FUN_00763da7(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = FUN_00764861(*(undefined4 *)(*param_1 + 0x18));
    return uVar1;
  }
  return 0;
}

