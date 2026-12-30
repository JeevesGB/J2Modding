// FUN_00923e9d at 00923e9d

undefined4 FUN_00923e9d(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_2 = 0;
  piVar1 = (int *)FUN_008d7f3e(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0xcc))();
    *param_2 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0x80300031;
    }
    else {
      (**(code **)*puVar3)(puVar3);
      uVar2 = 0;
    }
  }
  return uVar2;
}

