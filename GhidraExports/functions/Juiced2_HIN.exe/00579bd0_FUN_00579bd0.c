// FUN_00579bd0 at 00579bd0

void FUN_00579bd0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x1c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00579030();
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

