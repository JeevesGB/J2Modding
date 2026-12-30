// FUN_0040d074 at 0040d074

int FUN_0040d074(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00445135();
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    FUN_0040c924((undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  }
  return iVar1;
}

