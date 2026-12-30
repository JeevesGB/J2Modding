// FUN_00494782 at 00494782

undefined4 __fastcall FUN_00494782(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_10;
  
  piVar3 = (int *)(param_1 + 0xc);
  FUN_00499ee3();
  FUN_0042a213();
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x34,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00485472();
  }
  piVar1 = (int *)FUN_00453954();
  if (*piVar1 != *piVar3) {
    if (*piVar1 != 0) {
      FUN_0056f0c0();
    }
    iVar2 = *piVar3;
    *piVar3 = *piVar1;
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  piVar3 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x6c,0x10,0,0,piVar3);
  if (iVar2 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_0042a213();
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

