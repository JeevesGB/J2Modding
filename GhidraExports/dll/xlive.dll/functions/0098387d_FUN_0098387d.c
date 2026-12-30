// FUN_0098387d at 0098387d

uint __fastcall FUN_0098387d(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *local_8;
  
  if (*param_1 == 7) {
    return param_1[8];
  }
  local_8 = param_1;
  iVar4 = FUN_0090b6d7(*(undefined4 *)param_1[1],0);
  if (iVar4 == 0) {
    uVar5 = GetLastError();
LAB_00983a64:
    if (0 < (int)uVar5) {
      uVar5 = uVar5 & 0xffff | 0x80070000;
    }
LAB_00983a70:
    *param_1 = 7;
    param_1[8] = uVar5;
    if (param_1[2] != 0) {
      FUN_0090b5b0(param_1[2]);
      param_1[2] = 0;
    }
LAB_00983a8c:
    if (param_1[0x30d] != 0) {
      FUN_0044fc25();
    }
  }
  else {
    puVar1 = (uint *)(param_1 + 8);
    uVar5 = *puVar1;
    if (uVar5 == 0) {
      iVar4 = *param_1;
      if (iVar4 == 2) {
        return 0x1500f2;
      }
      if ((iVar4 != 4) && (iVar4 != 6)) {
        return 0;
      }
      goto LAB_009839f3;
    }
    if ((int)uVar5 < 0) goto LAB_00983a70;
    iVar4 = *param_1;
    if (iVar4 == 1) {
      *puVar1 = 0;
      if (param_1[3] != 0) {
        *param_1 = 2;
        return 0x1500f2;
      }
      *param_1 = 3;
      iVar4 = FUN_0090b64b(param_1[2],0);
      if (iVar4 != 0) {
        return 0;
      }
LAB_00983a5c:
      uVar5 = GetLastError();
      goto LAB_00983a64;
    }
    if (iVar4 == 3) {
      piVar2 = param_1 + 6;
      *param_1 = 5;
      iVar4 = FUN_009836e7(piVar2);
      if (iVar4 != 0) {
        *piVar2 = -1;
        param_1[7] = -1;
      }
      if ((param_1[7] == 0) && (*piVar2 == 0)) {
        *param_1 = 7;
        iVar4 = FUN_0098370b(puVar1);
        if (iVar4 != 0) {
          iVar4 = FUN_0098369f(&local_8);
          if (iVar4 != 0) goto LAB_0098398d;
          if ((int *)0x18f < local_8) goto LAB_0098396f;
LAB_00983995:
          *puVar1 = 0x1500f0;
        }
        goto LAB_0098399b;
      }
      iVar4 = param_1[4];
      *puVar1 = 0;
      if (iVar4 != 0) {
        param_1[9] = iVar4;
        iVar4 = FUN_0090b683(param_1[2],iVar4,param_1[5],0);
        if (iVar4 != 0) {
          return 0;
        }
        goto LAB_00983a5c;
      }
      *param_1 = 4;
    }
    else {
      if (iVar4 != 5) {
        return 0x80004005;
      }
      uVar5 = param_1[6];
      uVar3 = param_1[10];
      param_1[9] = param_1[9] + uVar3;
      if ((uVar5 & param_1[7]) != 0xffffffff) {
        param_1[6] = uVar5 - uVar3;
        param_1[7] = param_1[7] - (uint)(uVar5 < uVar3);
      }
      if (((param_1[7] == 0) && (param_1[6] == 0)) || (uVar3 == 0)) {
        *param_1 = 7;
        iVar4 = FUN_0098370b(puVar1);
        if (iVar4 != 0) {
          iVar4 = FUN_0098369f(&local_8);
          if (iVar4 == 0) {
            if ((int *)0x18f < local_8) {
LAB_0098396f:
              *puVar1 = (uint)local_8 | 0x807b0000;
              goto LAB_0098399b;
            }
            if (((param_1[7] == 0) && (param_1[6] == 0)) ||
               ((param_1[6] & param_1[7]) == 0xffffffff)) goto LAB_00983995;
          }
LAB_0098398d:
          *puVar1 = 0x8015000a;
        }
LAB_0098399b:
        uVar5 = *puVar1;
        goto LAB_00983a8c;
      }
      *puVar1 = 0;
      *param_1 = 6;
    }
LAB_009839f3:
    uVar5 = 0x1500f1;
  }
  return uVar5;
}

