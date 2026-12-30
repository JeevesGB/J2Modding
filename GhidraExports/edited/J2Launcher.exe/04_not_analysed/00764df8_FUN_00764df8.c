// FUN_00764df8 at 00764df8

void FUN_00764df8(int *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    FUN_00769cc5(puVar1[2]);
    FUN_0076602c(*puVar1,FUN_00764cfc);
    FUN_0076374b(puVar1);
    *param_1 = 0;
  }
  return;
}

