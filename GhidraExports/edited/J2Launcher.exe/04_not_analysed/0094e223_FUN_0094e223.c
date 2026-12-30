// FUN_0094e223 at 0094e223

int FUN_0094e223(uint *param_1,ushort param_2,int param_3,uint param_4,int param_5,int param_6,
                int *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (uint)param_2 - param_5;
  iVar3 = 0;
  if ((-1 < iVar2 + -1) && (param_4 <= param_1[iVar2 + -1])) {
    uVar1 = *param_1;
    while (uVar1 <= param_4) {
      iVar3 = iVar3 + 1;
      uVar1 = param_1[iVar3];
    }
    if (iVar3 + param_5 + -1 < (int)(uint)param_2) {
      uVar1 = param_1[iVar3 + param_5 + -1];
      *param_7 = (int)((param_1[iVar3] + param_3 * 9) - param_6) / param_3;
      return (int)(uVar1 - param_4) / param_3;
    }
  }
  return -1;
}

