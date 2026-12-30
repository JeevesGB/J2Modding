// FUN_0059b9c0 at 0059b9c0

undefined4 __fastcall FUN_0059b9c0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x15] != 0) {
    (**(code **)(*param_1 + 0x44))();
    if ((DAT_007a0b90 == 1) || (uVar1 = (**(code **)(*param_1 + 0x18))(), uVar1 < 2)) {
      if (param_1[9] == 1) {
        (**(code **)(*param_1 + 0x2c))();
      }
    }
    else {
      (**(code **)(*param_1 + 0x28))();
    }
    if (param_1[9] == 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1[0x12];
    }
    FUN_0059bfa0((int)param_1);
    if (param_1[0xd] == 0) {
      iVar2 = _BinkWait_4(param_1[0x15]);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x4c))(iVar3);
        while (iVar3 = _BinkShouldSkip_4(param_1[0x15]), iVar3 != 0) {
          iVar3 = (**(code **)(*param_1 + 0x10))();
          if (iVar3 == 0) {
            (**(code **)(*param_1 + 0x44))();
            _BinkNextFrame_4(param_1[0x15]);
            (**(code **)(*param_1 + 0x4c))();
          }
        }
        iVar3 = (**(code **)(*param_1 + 0x10))();
        if (iVar3 == 0) {
          _BinkNextFrame_4(param_1[0x15]);
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x4c))();
      iVar3 = (**(code **)(*param_1 + 0x10))();
      if (iVar3 == 0) {
        _BinkNextFrame_4(param_1[0x15]);
      }
    }
    if ((param_1[8] != 0) && (iVar3 = (**(code **)(*param_1 + 0x10))(), iVar3 != 0)) {
      FUN_0059bfa0((int)param_1);
      (**(code **)(*param_1 + 0x28))();
      return 0;
    }
    (**(code **)(*param_1 + 0x40))();
  }
  return 1;
}

