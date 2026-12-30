// FUN_0063ccf0 at 0063ccf0

void FUN_0063ccf0(undefined8 *param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 int *param_6,int *param_7,undefined4 param_8,undefined4 *param_9,int *param_10,
                 int *param_11,int *param_12,int param_13)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  for (iVar4 = ((int)param_9 - param_5 >> 2) * 0x20 + (param_4 - param_2 >> 2) + -0x20 +
               ((int)param_6 - (int)param_7 >> 2); 0 < iVar4; iVar4 = iVar4 + -1) {
    if (param_6 == param_7) {
      param_9 = param_9 + -1;
      param_7 = (int *)*param_9;
      param_6 = param_7 + 0x20;
    }
    param_6 = param_6 + -1;
    if (param_10 == param_11) {
      param_11 = *(int **)(param_13 + -4);
      param_13 = param_13 + -4;
      param_10 = param_11 + 0x20;
      param_12 = param_10;
    }
    iVar2 = *param_6;
    param_10 = param_10 + -1;
    if (iVar2 != *param_10) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = *param_10;
      *param_10 = *param_6;
      if (iVar2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
  }
  *param_1 = CONCAT44(param_11,param_10);
  param_1[1] = CONCAT44(param_13,param_12);
  return;
}

