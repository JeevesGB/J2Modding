// FUN_00986d75 at 00986d75

undefined4 FUN_00986d75(int *param_1)

{
  undefined4 uVar1;
  
  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_009916d9(param_1);
  }
  return uVar1;
}

