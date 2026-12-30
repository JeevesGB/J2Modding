// FUN_00597eb0 at 00597eb0

int * FUN_00597eb0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  piVar2 = param_1;
  param_1[1] = 0x4001;
  *param_1 = (int)IJETController::vftable;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  FUN_0056e170();
  bVar6 = DAT_007a0c80 == 0;
  piVar2[0xd] = 0;
  piVar2[2] = 0;
  *piVar2 = (int)CJETController_dx9_XInput::vftable;
  piVar2[0x26] = 0;
  if (bVar6) {
    piVar3 = FUN_00571db0();
    iVar4 = FUN_00401063(0x804,0x10,0,0,piVar3);
    if (iVar4 == 0) {
      DAT_007a0c80 = 0;
    }
    else {
      DAT_007a0c80 = FUN_00596dd0();
    }
  }
  piVar3 = (int *)FUN_005706a0(&param_1);
  iVar4 = *piVar3;
  if (iVar4 != piVar2[0x26]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    piVar1 = (int *)piVar2[0x26];
    piVar2[0x26] = *piVar3;
    if ((piVar1 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar1 + 1), (uVar5 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar3 = param_1;
  if ((param_1 != (int *)0x0) && (uVar5 = InterlockedDecrement(param_1 + 1), (uVar5 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  (**(code **)(*(int *)piVar2[0x26] + 0x18))();
  return piVar2;
}

