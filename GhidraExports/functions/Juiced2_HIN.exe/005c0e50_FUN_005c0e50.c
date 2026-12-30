// FUN_005c0e50 at 005c0e50

void FUN_005c0e50(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0xbc,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_005bf740(puVar2,param_1);
    FUN_00576680();
    return;
  }
  FUN_00576680();
  return;
}

