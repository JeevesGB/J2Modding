// FUN_0096c4ff at 0096c4ff

undefined4 __thiscall FUN_0096c4ff(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  iVar3 = param_2;
  *(undefined4 *)(param_2 + 8) = 1;
  iVar2 = FUN_0093a0ae(DAT_00a6b0ac);
  if ((iVar2 == 0) && (piVar1 = *(int **)(iVar3 + 0x10), *piVar1 == 1)) {
    FUN_00956692(&local_38,&local_28,local_8);
    local_10 = (float)piVar1[5] - local_28;
    local_c = (float)piVar1[6] - local_24;
    local_18 = (float)piVar1[5] - local_38;
    local_14 = (float)piVar1[6] - local_34;
    if ((NAN(local_10) || 0.0 < local_10 == (local_10 == 0.0)) ||
       (((NAN(local_c) || 0.0 < local_c == (local_c == 0.0) || (local_20 < local_10)) ||
        (local_1c < local_c)))) {
      if (((0.0 < local_18 != (local_18 == 0.0)) &&
          (!NAN(local_14) && 0.0 < local_14 != (local_14 == 0.0))) &&
         ((local_18 <= local_30 && (local_14 <= local_2c)))) {
        param_1[2] = 1;
        FUN_00949209(*param_1);
        param_1[4] = piVar1[5];
        param_1[5] = piVar1[6];
        FUN_00938ce7(*param_1,&param_2);
        if (param_2 != 0) {
          if (((param_1[1] == 0) && ((float)param_1[5] < local_24)) ||
             ((param_1[1] == 1 && ((float)param_1[4] < local_28)))) {
            iVar3 = param_1[7] - param_1[8];
            if ((int)(param_1[7] - param_1[8]) < 0) {
              iVar3 = 0;
            }
          }
          else {
            iVar2 = param_1[6] - param_1[8];
            iVar3 = param_1[8] + param_1[7];
            if (iVar2 < iVar3) {
              iVar3 = iVar2;
            }
          }
          FUN_0096c00b(iVar3);
        }
        FUN_0094a43a(*param_1,2,500);
      }
    }
    else {
      param_1[2] = 1;
      FUN_00949209(*param_1);
      param_1[4] = local_10;
      param_1[3] = 1;
      param_1[5] = local_c;
    }
  }
  return 0;
}

