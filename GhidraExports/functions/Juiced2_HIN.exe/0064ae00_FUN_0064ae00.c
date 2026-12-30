// FUN_0064ae00 at 0064ae00

int FUN_0064ae00(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x24,0x10,0,0,piVar2);
  if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
    FUN_0040c924((undefined4 *)(iVar3 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(int *)(iVar3 + 0x20) = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
  }
  return iVar3;
}

