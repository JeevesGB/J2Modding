// FUN_0096a486 at 0096a486

int FUN_0096a486(int param_1,int *param_2,char param_3,byte param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = param_1;
  *param_2 = 0;
  if (param_1 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    iVar3 = FUN_0093e839(param_1,&param_1,&param_2);
    if (-1 < iVar3) {
      for (; param_3 != '\0'; param_3 = param_3 + -1) {
        iVar3 = FUN_0093e58e(iVar1,&local_8);
        iVar1 = local_8;
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_8 == 0) goto LAB_0096a4ff;
        iVar3 = FUN_0093e839(local_8,&param_1,&param_2);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      if ((int *)(uint)param_4 < param_2) {
        *piVar2 = (int)(uint)param_4 * 0x34 + param_1;
        iVar3 = 0;
      }
      else {
LAB_0096a4ff:
        iVar3 = -0x7fcffff9;
      }
    }
  }
  return iVar3;
}

