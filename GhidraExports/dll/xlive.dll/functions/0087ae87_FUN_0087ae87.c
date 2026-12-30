// FUN_0087ae87 at 0087ae87

undefined4 FUN_0087ae87(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00543191(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *puVar1 = &PTR_FUN_0043eae0;
    puVar1[3] = 0x7d;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar1[1] = param_1;
    *param_2 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

