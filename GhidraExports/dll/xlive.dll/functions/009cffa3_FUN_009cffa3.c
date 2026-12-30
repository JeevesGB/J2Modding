// FUN_009cffa3 at 009cffa3

undefined4 __fastcall FUN_009cffa3(int *param_1)

{
  int iVar1;
  void *_Dst;
  int *piVar2;
  int local_8;
  
  (**(code **)(*param_1 + 0x24))();
  iVar1 = (**(code **)(*param_1 + 0x30))(0x14);
  local_8 = 0;
  piVar2 = param_1 + 1;
  do {
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    if ((*piVar2 != 0) && (iVar1 != piVar2[1])) {
      FUN_005431b5(*piVar2);
      *piVar2 = 0;
    }
    if (*piVar2 == 0) {
      piVar2[1] = iVar1;
      _Dst = (void *)FUN_00543191(iVar1);
      *piVar2 = (int)_Dst;
      if (_Dst == (void *)0x0) {
        piVar2[1] = 0;
        (**(code **)(*param_1 + 0xc))();
        return 0x8007000e;
      }
      memset(_Dst,0,piVar2[1]);
    }
    local_8 = local_8 + 1;
    piVar2 = piVar2 + 5;
  } while (local_8 == 0);
  param_1[0x12] = 0;
  return 0;
}

