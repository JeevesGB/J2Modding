// FUN_004e11aa at 004e11aa

int FUN_004e11aa(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x13c,0x10,0,0,piVar1);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    FUN_0040c924((undefined4 *)(iVar2 + 0x10));
    FUN_004e06f1((undefined4 *)(iVar2 + 0x20),(undefined4 *)(param_1 + 0x10));
  }
  return iVar2;
}

