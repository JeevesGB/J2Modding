// FUN_00885214 at 00885214

undefined4 * FUN_00885214(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_00543191(8);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = &PTR_FUN_0043f868;
  }
  else if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_00543191(8);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = &PTR_FUN_0043f7a8;
  }
  else if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_00543191(8);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = &PTR_FUN_0043f838;
  }
  else if (param_1 == 3) {
    puVar1 = (undefined4 *)FUN_00543191(8);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = &PTR_FUN_0043f808;
  }
  else {
    if (param_1 != 4) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)FUN_00543191(8);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = &PTR_FUN_0043f7d8;
  }
  puVar1[1] = param_2;
  return puVar1;
}

