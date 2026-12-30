// FUN_0093846a at 0093846a

undefined4 * FUN_0093846a(byte param_1)

{
  undefined4 *puVar1;
  
  if ((DAT_00a6a0e0 == 0) && (param_1 != 0xff)) {
    puVar1 = &DAT_00ab62c4 + param_1;
  }
  else {
    puVar1 = &DAT_00ab62c0;
  }
  return puVar1;
}

