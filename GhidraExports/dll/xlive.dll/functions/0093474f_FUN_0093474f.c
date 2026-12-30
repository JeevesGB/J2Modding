// FUN_0093474f at 0093474f

void FUN_0093474f(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[6];
  if (iVar2 == 0) {
    if (param_3 != param_2) {
      memcpy(param_3,param_2,param_4 << 3);
    }
  }
  else {
    iVar4 = param_1[4];
    if (iVar2 < 2) {
      iVar2 = param_1[5];
      while (param_4 = param_4 + -1, -1 < param_4) {
        *param_3 = *param_2 + (iVar4 >> 0xc);
        param_3[1] = param_2[1] + (iVar2 >> 0xc);
        param_2 = param_2 + 2;
        param_3 = param_3 + 2;
      }
    }
    else {
      iVar4 = iVar4 * 0x10;
      if (iVar2 < 4) {
        iVar2 = param_1[5];
        while (param_4 = param_4 + -1, -1 < param_4) {
          *param_3 = *param_1 * *param_2 + iVar4 >> 0x10;
          param_3[1] = param_2[1] * param_1[3] + iVar2 * 0x10 >> 0x10;
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
        }
      }
      else {
        iVar2 = param_1[5];
        while (param_4 = param_4 + -1, -1 < param_4) {
          iVar3 = *param_2;
          *param_3 = param_1[2] * param_2[1] + *param_1 * iVar3 + iVar4 >> 0x10;
          piVar1 = param_2 + 1;
          param_2 = param_2 + 2;
          param_3[1] = param_1[3] * *piVar1 + param_1[1] * iVar3 + iVar2 * 0x10 >> 0x10;
          param_3 = param_3 + 2;
        }
      }
    }
  }
  return;
}

