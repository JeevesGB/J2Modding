// FUN_0063e240 at 0063e240

void FUN_0063e240(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_54;
  _SYSTEMTIME _Stack_50;
  char acStack_40 [12];
  int iStack_34;
  char acStack_24 [32];
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0056f0d0();
    }
    iVar2 = FUN_00647c50();
    if (iVar2 != 0) {
      (**(code **)(*local_54 + 0x14))();
      GetLocalTime(&_Stack_50);
      FUN_00570730((uint)_Stack_50.wDay,acStack_40,"R%04d%02d%02d%02d%02d%02d");
      iVar2 = *local_54;
      uVar3 = FUN_0040c570(acStack_40);
      (**(code **)(iVar2 + 0x38))(uVar3);
      if (iStack_34 != 0) {
        FUN_0056e3b0(iStack_34);
      }
      uVar1 = local_54._2_2_;
      if ((*(int *)(DAT_007d472c + 0x3c) != 0) &&
         (uVar1 = _Stack_50.wMonth, 0xc < _Stack_50.wDayOfWeek)) {
        _Stack_50.wDayOfWeek = _Stack_50.wDayOfWeek - 0xc;
      }
      FUN_00570730((uint)uVar1,acStack_24,"%d/%d/%02d %2d:%02d");
      (**(code **)**(undefined4 **)(param_1 + 0xc))(local_54,acStack_24);
      *(int **)(param_1 + 0x2c) = local_54;
      *(undefined4 *)(param_1 + 0x24) = 1;
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar2 = FUN_00647c50();
    if (iVar2 != 0) {
      *(int **)(param_1 + 0x2c) = local_54;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

