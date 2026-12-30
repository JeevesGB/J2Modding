// FUN_009114ba at 009114ba

void __thiscall
FUN_009114ba(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,char param_6)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x38)) {
    if (*param_2 == *param_4) {
      *param_2 = *(int *)(param_1 + 0x30);
      iVar1 = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38);
    }
    else {
      if (*(int *)(param_1 + 0x30) < *param_2) {
        *param_2 = *(int *)(param_1 + 0x30);
      }
      iVar1 = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38);
      if (iVar1 <= *param_4) goto LAB_009114fa;
    }
    *param_4 = iVar1;
  }
LAB_009114fa:
  if (0 < *(int *)(param_1 + 0x3c)) {
    if (*param_3 == *param_5) {
      *param_3 = *(int *)(param_1 + 0x34);
      iVar1 = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x3c);
    }
    else {
      if (*(int *)(param_1 + 0x34) < *param_3) {
        *param_3 = *(int *)(param_1 + 0x34);
      }
      iVar1 = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x3c);
      if (iVar1 <= *param_5) goto LAB_00911530;
    }
    *param_5 = iVar1;
  }
LAB_00911530:
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    FUN_009114ba(param_2,param_3,param_4,param_5,0);
  }
  if (param_6 != '\0') {
    while (param_1 = *(int *)(param_1 + 8), param_1 != 0) {
      *param_2 = *param_2 + *(int *)(param_1 + 0x30);
      *param_3 = *param_3 + *(int *)(param_1 + 0x34);
      *param_4 = *param_4 + *(int *)(param_1 + 0x30);
      *param_5 = *param_5 + *(int *)(param_1 + 0x34);
    }
  }
  return;
}

