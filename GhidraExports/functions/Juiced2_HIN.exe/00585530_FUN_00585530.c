// FUN_00585530 at 00585530

void FUN_00585530(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  size_t _Size;
  int unaff_EDI;
  undefined1 local_850 [2];
  undefined2 local_84e;
  undefined2 local_84c;
  undefined2 local_84a;
  undefined2 local_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined4 local_83c;
  int local_838;
  int local_834;
  undefined4 local_830;
  undefined1 local_82c [1028];
  undefined1 local_428 [2];
  undefined2 local_426;
  undefined2 local_424;
  undefined2 local_422;
  undefined2 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410;
  int local_40c;
  undefined4 local_408;
  
  piVar1 = FUN_00581f20(unaff_EDI,param_1,param_2);
  if (piVar1 == *(int **)(unaff_EDI + 0x5ec)) {
    return;
  }
  FUN_0057f880((int)piVar1);
  piVar1[6] = piVar1[6] + 1;
  piVar1[0xb] = 1;
  uVar2 = 0;
  if (piVar1[8] - piVar1[7] >> 2 != 0) {
    do {
      *(int *)(piVar1[7] + uVar2 * 4) = piVar1[6];
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(piVar1[8] - piVar1[7] >> 2));
  }
  local_834 = piVar1[6];
  local_838 = piVar1[5];
  local_84c = *(undefined2 *)(unaff_EDI + 0x10);
  local_84e = 0;
  local_84a = 0xffff;
  local_848 = 0xffff;
  local_844 = 0x15;
  local_840 = param_1;
  local_83c = param_2;
  local_830 = 0;
  if ((piVar1[8] - piVar1[7] >> 2 != 0) && (*(int *)piVar1[7] == piVar1[6])) {
    if ((piVar1[8] - piVar1[7] & 0xfffffffcU) == 0) {
LAB_00585635:
      _Size = 0;
    }
    else if (piVar1[8] - piVar1[7] >> 2 == 1) {
      if (piVar1[8] - piVar1[7] >> 2 != 1) goto LAB_00585635;
      _Size = piVar1[5] & 0x3ff;
    }
    else {
      _Size = 0x400;
    }
    _memcpy(local_82c,(void *)piVar1[3],_Size);
  }
  if ((piVar1[8] - piVar1[7] & 0xfffffffcU) != 0) {
    if (piVar1[8] - piVar1[7] >> 2 != 1) {
      uVar2 = 0x400;
      goto LAB_00585686;
    }
    if (piVar1[8] - piVar1[7] >> 2 == 1) {
      uVar2 = piVar1[5] & 0x3ff;
      goto LAB_00585686;
    }
  }
  uVar2 = 0;
LAB_00585686:
  FUN_00585c10(unaff_EDI,(int)local_850,uVar2 + 0x24,0);
  if (param_4 != 0) {
    local_424 = *(undefined2 *)(unaff_EDI + 0x10);
    local_410 = piVar1[5];
    local_40c = piVar1[6];
    local_422 = 0xffff;
    local_420 = 0xffff;
    local_426 = 0;
    local_41c = 0x15;
    local_418 = param_1;
    local_414 = param_2;
    local_408 = 0xffffffff;
    FUN_00585c10(unaff_EDI,(int)local_428,0x24,1);
  }
  return;
}

