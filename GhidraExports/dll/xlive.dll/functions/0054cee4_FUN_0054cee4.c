// FUN_0054cee4 at 0054cee4

undefined4 FUN_0054cee4(byte *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (byte *)0x0) || ((*param_1 & 0x80) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

