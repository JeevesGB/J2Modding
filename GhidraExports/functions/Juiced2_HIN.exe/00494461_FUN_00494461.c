// FUN_00494461 at 00494461

undefined4 * FUN_00494461(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = CParseDNACallback::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x34,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00485472();
  }
  piVar1 = (int *)FUN_00453954();
  if (*piVar1 != param_1[3]) {
    if (*piVar1 != 0) {
      FUN_0056f0c0();
    }
    iVar2 = param_1[3];
    param_1[3] = *piVar1;
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x6c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_0042a213();
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  param_1[6] = 0;
  return param_1;
}

