// FUN_0040aac4 at 0040aac4

void FUN_0040aac4(char *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *in_EAX;
  int *piVar2;
  char *pcVar3;
  int iVar5;
  int iVar6;
  undefined1 local_8 [4];
  char *pcVar4;
  
  piVar1 = param_3;
  (**(code **)(*(int *)*in_EAX + 8))(local_8,param_1,0);
  piVar2 = (int *)FUN_0040c733();
  param_3 = (int *)CONCAT13(*piVar2 == 0,param_3._0_3_);
  FUN_0040c392();
  if (param_3._3_1_ == '\0') {
    iVar6 = *piVar1;
    piVar2 = (int *)(iVar6 + 0xc);
    *piVar2 = *piVar2 + 1;
    pcVar3 = *(char **)(iVar6 + 4);
    iVar6 = *(int *)(*piVar1 + 8);
    param_1 = pcVar3;
LAB_0040ab1e:
    do {
      iVar5 = iVar6;
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
      iVar6 = iVar5 + -1;
      if (iVar6 != 0) {
        if (*pcVar3 != '\r') goto LAB_0040ab1e;
      }
      *pcVar3 = '\0';
      pcVar3 = pcVar4 + 3;
      iVar6 = iVar5 + -3;
      __strlwr(param_1);
      FUN_0042a6cb(&param_1);
      param_1 = pcVar3;
    } while (0 < iVar6);
    *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + -1;
  }
  else {
    FUN_004320d2();
  }
  return;
}

