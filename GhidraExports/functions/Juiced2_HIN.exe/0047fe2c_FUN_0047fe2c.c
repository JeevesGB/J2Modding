// FUN_0047fe2c at 0047fe2c

undefined4 * FUN_0047fe2c(int *param_1,undefined4 *param_2,char *param_3)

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
LAB_0047fe74:
          *param_2 = param_3;
          return param_2;
        }
        pcVar2 = (char *)FUN_0040ce35();
        if (pcVar2 == (char *)*param_1) {
          pcVar2 = (char *)0x0;
        }
        else {
          if (*(int *)(pcVar2 + 0x10) <= *in_EAX) goto code_r0x0047fe4e;
          if (*(int *)(param_3 + 0xc) == 0) {
            pcVar2 = (char *)0x0;
          }
          else {
            param_3 = (char *)0x0;
          }
        }
      }
      goto LAB_0047fe67;
    }
  }
  else if (param_3 == pcVar3) {
    if (*(int *)(*(int *)(pcVar3 + 0xc) + 0x10) < *in_EAX) {
      pcVar2 = (char *)0x0;
      goto LAB_0047fe67;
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
LAB_0047fe67:
      FUN_00480426(param_2,(int)pcVar2,in_EAX,(int)param_3);
      return param_2;
    }
    pcVar2 = (char *)FUN_0040ce35();
    bVar5 = !bVar1;
    if (!bVar1) {
      bVar5 = *(int *)(param_3 + 0x10) < *in_EAX;
      if (!bVar5) goto LAB_0047fe74;
      if ((pcVar2 == (char *)*param_1) || (*in_EAX < *(int *)(pcVar2 + 0x10))) {
        if (*(int *)(param_3 + 0xc) == 0) {
          pcVar2 = (char *)0x0;
        }
        else {
          param_3 = (char *)0x0;
        }
        goto LAB_0047fe67;
      }
    }
    if (bVar1 == bVar5) goto LAB_0047fe74;
  }
code_r0x0047fe4e:
  puVar4 = FUN_0047ff64(param_1,local_10,in_EAX);
  *param_2 = *puVar4;
  return param_2;
}

