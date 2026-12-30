// FUN_00986e17 at 00986e17

undefined4 FUN_00986e17(int *param_1)

{
  undefined4 uVar1;
  
  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00992a83(param_1);
  }
  return uVar1;
}

