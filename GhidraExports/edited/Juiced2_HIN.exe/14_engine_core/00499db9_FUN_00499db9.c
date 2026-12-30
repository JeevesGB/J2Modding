// FUN_00499db9 at 00499db9

void FUN_00499db9(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_00499391();
  }
  else if (DAT_007a7178 < param_1) {
    piVar2 = (int *)FUN_00401086(param_1 << 2);
    uVar6 = (int)DAT_007a7174 - (int)DAT_007a7170 >> 2;
    if (DAT_007a7170 != (int *)0x0) {
      local_8 = uVar6;
      if (param_1 <= uVar6) {
        local_8 = param_1;
      }
      uVar5 = 0;
      piVar3 = DAT_007a7170;
      piVar4 = piVar2;
      if (local_8 != 0) {
        do {
          if ((piVar4 != (int *)0x0) &&
             (iVar1 = piVar3[uVar5], *piVar4 = iVar1, piVar3 = DAT_007a7170, iVar1 != 0)) {
            FUN_0056f0c0();
            piVar3 = DAT_007a7170;
          }
          uVar5 = uVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar5 < local_8);
      }
      uVar5 = 0;
      if ((int)DAT_007a7174 - (int)piVar3 >> 2 != 0) {
        do {
          if (piVar3[uVar5] != 0) {
            FUN_0056f0d0();
            piVar3[uVar5] = 0;
            piVar3 = DAT_007a7170;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)((int)DAT_007a7174 - (int)piVar3 >> 2));
      }
      FUN_0056e3b0((int)piVar3);
    }
    DAT_007a7174 = piVar2 + uVar6;
    DAT_007a7178 = param_1;
    DAT_007a7170 = piVar2;
  }
  else {
    piVar2 = DAT_007a7170;
    piVar3 = DAT_007a7174;
    uVar6 = param_1;
    if (param_1 < (uint)((int)DAT_007a7174 - (int)DAT_007a7170 >> 2)) {
      do {
        if (piVar2[uVar6] != 0) {
          FUN_0056f0d0();
          piVar2[uVar6] = 0;
          piVar2 = DAT_007a7170;
          piVar3 = DAT_007a7174;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((int)piVar3 - (int)piVar2 >> 2));
    }
    if (param_1 < (uint)((int)piVar3 - (int)piVar2 >> 2)) {
      DAT_007a7174 = piVar2 + param_1;
    }
  }
  return;
}

