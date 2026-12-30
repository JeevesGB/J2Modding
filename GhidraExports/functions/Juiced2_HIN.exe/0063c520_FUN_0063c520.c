// FUN_0063c520 at 0063c520

void FUN_0063c520(undefined8 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                 int param_5,int param_6,int param_7,undefined4 param_8,int param_9,
                 undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,undefined4 *param_13
                 )

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  for (iVar4 = (param_9 - param_5 >> 2) * 0x10 + (param_6 - param_7 >> 3) + -0x10 +
               ((int)param_4 - (int)param_2 >> 3); 0 < iVar4; iVar4 = iVar4 + -1) {
    *param_10 = *param_2;
    iVar2 = param_2[1];
    if (iVar2 != param_10[1]) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = param_10[1];
      param_10[1] = param_2[1];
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
    param_2 = param_2 + 2;
    if (param_2 == param_4) {
      param_2 = *(undefined4 **)(param_5 + 4);
      param_5 = param_5 + 4;
      param_4 = param_2 + 0x20;
    }
    param_10 = param_10 + 2;
    if (param_10 == param_12) {
      param_13 = param_13 + 1;
      param_10 = (undefined4 *)*param_13;
      param_12 = param_10 + 0x20;
      param_11 = param_10;
    }
  }
  *param_1 = CONCAT44(param_11,param_10);
  param_1[1] = CONCAT44(param_13,param_12);
  return;
}

