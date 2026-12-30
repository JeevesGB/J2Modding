// FUN_00955f2e at 00955f2e

int __thiscall
FUN_00955f2e(undefined4 *param_1,int *param_2,float *param_3,undefined4 *param_4,undefined4 *param_5
            ,int *param_6,int *param_7)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int local_34;
  float local_30;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_1[6];
  }
  if (param_1[9] == 0) {
    uVar1 = FUN_009556bf(*param_1);
    param_1[9] = uVar1;
  }
  iVar3 = param_1[9];
  if (iVar3 == 0) {
    piVar2 = (int *)FUN_0093efad();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,*param_1,param_2);
    }
    *param_3 = (float)param_1[3];
  }
  else {
    FUN_009c310d(0,param_1[10],0);
    uVar1 = param_1[6];
    iVar3 = FUN_009424db(iVar3,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_2 = local_34;
    if (local_30 == -1.0) {
      local_30 = (float)param_1[3];
    }
    *param_3 = local_30;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = local_28;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar1;
    }
    if ((local_20 != 0) || (local_1c != 0)) {
      if ((local_34 == 0) || ((local_20 == 0 || (local_1c == 0)))) {
        return -0x7ff8ffa9;
      }
      iVar3 = 0;
      if (0 < local_20) {
        piVar2 = (int *)(local_1c + 4);
        do {
          if (*piVar2 < piVar2[-1]) {
            return -0x7ff8ffa9;
          }
          if ((iVar3 < local_20 + -1) && (piVar2[3] <= *piVar2)) {
            return -0x7ff8ffa9;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar3 < local_20);
      }
      if (param_6 != (int *)0x0) {
        *param_6 = local_20;
      }
      if (param_7 != (int *)0x0) {
        *param_7 = local_1c;
      }
    }
  }
  return 0;
}

