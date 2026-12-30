// FUN_00653ac0 at 00653ac0

undefined4 FUN_00653ac0(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x11c,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00653670(puVar2);
    FUN_0066ce10();
    return param_1;
  }
  FUN_0066ce10();
  return param_1;
}

