// FUN_00831d62 at 00831d62

undefined4 * FUN_00831d62(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005d9d78(1,0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = param_2;
  if (param_1 != 0) {
    FUN_00831c93(param_1,1,0,puVar1);
  }
  return puVar1;
}

