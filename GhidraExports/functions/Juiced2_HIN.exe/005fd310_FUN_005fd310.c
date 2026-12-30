// FUN_005fd310 at 005fd310

undefined4 FUN_005fd310(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x28,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_005fc5e0(param_2);
    FUN_00576680();
    return param_1;
  }
  FUN_00576680();
  return param_1;
}

