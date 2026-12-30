// FUN_00485d69 at 00485d69

void __fastcall FUN_00485d69(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[4];
  *param_1 = CAiEntity::vftable;
  param_1[5] = 0;
  param_1[6] = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) != 0) {
      FUN_0056e3b0(*(int *)(iVar1 + 0x20));
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0056e3b0(*(int *)(iVar1 + 0x10));
    }
    FUN_0056e3b0(iVar1);
  }
  piVar2 = (int *)param_1[0x79];
  param_1[4] = 0;
  for (; piVar2 != (int *)param_1[0x7a]; piVar2 = piVar2 + 1) {
    FUN_0056e3b0(*piVar2);
  }
  param_1[0x7a] = param_1[0x79];
  piVar2 = (int *)param_1[0xc4];
  piVar3 = (int *)*piVar2;
  if (piVar3 != piVar2) {
    do {
      if ((int *)piVar3[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[2] + 8))(1);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[0xc4]);
  }
  FUN_00499f06();
  FUN_00499211();
  FUN_00499211();
  FUN_00499211();
  FUN_0048c3db();
  if (param_1[0x7f] != 0) {
    FUN_0056e3b0(param_1[0x7f]);
  }
  if (param_1[0x79] != 0) {
    FUN_0056e3b0(param_1[0x79]);
  }
  if (param_1[0x4c] != 0) {
    FUN_0056e3b0(param_1[0x4c]);
  }
  if (param_1[0x24] != 0) {
    FUN_0056f0d0();
    param_1[0x24] = 0;
  }
  if (param_1[9] != 0) {
    FUN_0056f0d0();
    param_1[9] = 0;
  }
  if (param_1[7] != 0) {
    FUN_0056f0d0();
    param_1[7] = 0;
  }
  *param_1 = CSplineTracker::CTrackedObject::vftable;
  return;
}

