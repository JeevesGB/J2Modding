// FUN_0054d4db at 0054d4db

undefined4 FUN_0054d4db(ushort *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < param_1[1]) {
    *(undefined1 *)(*(int *)(param_1 + 2) + (uint)*param_1) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xc0000023;
  }
  return uVar1;
}

