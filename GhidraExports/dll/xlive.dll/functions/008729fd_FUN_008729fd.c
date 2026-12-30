// FUN_008729fd at 008729fd

undefined4 * FUN_008729fd(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00543191(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    *puVar1 = &PTR_FUN_0043dc84;
  }
  return puVar1;
}

