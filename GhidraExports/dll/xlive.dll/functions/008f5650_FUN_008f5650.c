// FUN_008f5650 at 008f5650

int __thiscall FUN_008f5650(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD dwErrCode;
  int *piVar3;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return -1;
  }
  if ((param_3 == 0) || (param_3 == 2)) {
    if ((param_4 == 0) || ((param_4 == 1 || (param_4 == 2)))) {
      if ((param_5 == 0) || (((param_5 == 6 || (param_5 == 0x11)) || (param_5 == 0xfe)))) {
        if (((param_4 == 0) && (param_4 = 2, param_5 != 0x11)) && (param_5 != 0xfe)) {
          param_4 = 1;
        }
        if (param_5 == 0) {
          param_5 = ((param_4 != 2) - 1 & 0xb) + 6;
        }
        if ((param_4 == 1) == (param_5 == 6)) {
          FUN_008f0cd4(param_1);
          if (param_4 == 1) {
            piVar3 = (int *)FUN_008f5316(param_2,0);
          }
          else {
            piVar3 = (int *)FUN_008f3a01(param_2,0);
          }
          if (piVar3 != (int *)0x0) {
            FUN_008f1d9c(piVar3);
            if (param_5 == 0xfe) {
              FUN_008f1bef(0xffffffff,0x1000);
            }
            puVar1 = *(undefined4 **)(param_1 + 0xb30);
            piVar3[1] = (int)puVar1;
            *piVar3 = param_1 + 0xb2c;
            *puVar1 = piVar3;
            *(int **)(param_1 + 0xb30) = piVar3;
            *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
            iVar2 = piVar3[3];
            FUN_008f15a5();
            return iVar2;
          }
          FUN_008f15a5();
          dwErrCode = 0x2747;
          goto LAB_008f5784;
        }
      }
      dwErrCode = 0x273b;
    }
    else {
      dwErrCode = 0x273c;
    }
  }
  else {
    dwErrCode = 0x273f;
  }
LAB_008f5784:
  SetLastError(dwErrCode);
  return -1;
}

