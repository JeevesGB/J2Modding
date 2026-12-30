// FUN_005401a0 at 005401a0

void __fastcall FUN_005401a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[0x2f] + -1;
  *param_1 = CJETSndSource_Base_OS_Resident::vftable;
  if (-1 < iVar3) {
    iVar4 = iVar3 * 0x2c;
    do {
      iVar1 = (**(code **)(*(int *)(param_1[0x30] + iVar4) + 0x3c))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*(int *)(param_1[0x30] + iVar4) + 0x3c))();
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      iVar1 = (**(code **)(*(int *)(param_1[0x30] + iVar4) + 0x34))();
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*(int *)(param_1[0x30] + iVar4) + 0x34))();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x48))(piVar2);
        }
        piVar2 = (int *)(**(code **)(*(int *)(param_1[0x30] + iVar4) + 0x34))();
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0x2c;
    } while (-1 < iVar3);
  }
  *param_1 = CJETSndSource_Base_OS::vftable;
  if (param_1[0x30] != 0) {
    FUN_0056e3b0(param_1[0x30]);
  }
  param_1[0x30] = 0;
  if ((param_1[0x24] == -1) && ((undefined4 *)param_1[0x26] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x26])(1);
  }
  *param_1 = IJETSndSource::vftable;
  return;
}

