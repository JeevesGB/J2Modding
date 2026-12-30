// FUN_006609d0 at 006609d0

void FUN_006609d0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x60,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00660a80();
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

