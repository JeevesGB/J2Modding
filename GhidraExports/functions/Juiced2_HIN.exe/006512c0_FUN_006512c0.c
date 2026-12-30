// FUN_006512c0 at 006512c0

void FUN_006512c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xb0,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_006524a0(param_1);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

