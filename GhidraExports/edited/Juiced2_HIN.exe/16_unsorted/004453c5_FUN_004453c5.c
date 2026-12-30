// FUN_004453c5 at 004453c5

undefined4 * FUN_004453c5(int *param_1,undefined4 *param_2,char *param_3)

{
  bool bVar1;
  int *in_EAX;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 local_10 [3];
  
  pcVar3 = (char *)*param_1;
  pcVar2 = param_3;
  if (param_3 == *(char **)(pcVar3 + 8)) {
    if (param_1[1] != 0) {
      if (*in_EAX < *(int *)(param_3 + 0x10)) {
        param_3 = (char *)0x0;
      }
      else {
        if (*in_EAX <= *(int *)(param_3 + 0x10)) {
LAB_0044540d:
          *param_2 = param_3;
          return param_2;
        }
        pcVar2 = (char *)FUN_0040ce35();
        if (pcVar2 == (char *)*param_1) {
          pcVar2 = (char *)0x0;
        }
        else {
          if (*(int *)(pcVar2 + 0x10) <= *in_EAX) goto code_r0x004453e7;
          if (*(int *)(param_3 + 0xc) == 0) {
            pcVar2 = (char *)0x0;
          }
          else {
            param_3 = (char *)0x0;
          }
        }
      }
      goto LAB_00445400;
    }
  }
  else if (param_3 == pcVar3) {
    if (*(int *)(*(int *)(pcVar3 + 0xc) + 0x10) < *in_EAX) {
      pcVar2 = (char *)0x0;
      goto LAB_00445400;
    }
  }
  else {
    pcVar3 = FUN_0040ce5d();
    bVar1 = *in_EAX < *(int *)(param_3 + 0x10);
    if ((bVar1) && (*(int *)(pcVar3 + 0x10) < *in_EAX)) {
      if (*(int *)(pcVar3 + 0xc) == 0) {
        pcVar2 = (char *)0x0;
        param_3 = pcVar3;
      }
      else {
        param_3 = (char *)0x0;
      }
LAB_00445400:
      FUN_0044565e(param_2,(int)pcVar2,in_EAX,(int)param_3);
      return param_2;
    }
    pcVar2 = (char *)FUN_0040ce35();
    bVar5 = !bVar1;
    if (!bVar1) {
      bVar5 = *(int *)(param_3 + 0x10) < *in_EAX;
      if (!bVar5) goto LAB_0044540d;
      if ((pcVar2 == (char *)*param_1) || (*in_EAX < *(int *)(pcVar2 + 0x10))) {
        if (*(int *)(param_3 + 0xc) == 0) {
          pcVar2 = (char *)0x0;
        }
        else {
          param_3 = (char *)0x0;
        }
        goto LAB_00445400;
      }
    }
    if (bVar1 == bVar5) goto LAB_0044540d;
  }
code_r0x004453e7:
  puVar4 = FUN_004456f7(param_1,local_10,in_EAX);
  *param_2 = *puVar4;
  return param_2;
}

