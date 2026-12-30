// FUN_00920283 at 00920283

undefined4 FUN_00920283(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *param_2 = 0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 200))();
    *param_2 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = 0x80300030;
    }
    else {
      (**(code **)*puVar2)(puVar2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

