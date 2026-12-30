// FUN_004e08eb at 004e08eb

undefined4 * FUN_004e08eb(int *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char local_11;
  char *local_10;
  
  pcVar3 = (char *)*param_1;
  if (param_3 == *(char **)(pcVar3 + 8)) {
    if (param_1[1] == 0) goto LAB_004e0a70;
    uVar2 = FUN_004e0521((undefined4 *)(param_3 + 0x10));
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_004e0521(in_EAX);
      if ((char)uVar2 == '\0') goto LAB_004e0949;
      local_10 = (char *)FUN_0040ce35();
      if (local_10 == (char *)*param_1) {
        local_10 = (char *)0x0;
        pcVar3 = param_3;
        goto LAB_004e0930;
      }
      uVar2 = FUN_004e0521((undefined4 *)(local_10 + 0x10));
      if ((char)uVar2 == '\0') goto LAB_004e0a70;
LAB_004e097d:
      if (*(int *)(param_3 + 0xc) == 0) {
        local_10 = (char *)0x0;
        pcVar3 = param_3;
      }
      else {
        pcVar3 = local_10;
        param_3 = (char *)0x0;
      }
      goto LAB_004e0930;
    }
  }
  else {
    if (param_3 == pcVar3) {
      pcVar3 = *(char **)(pcVar3 + 0xc);
      uVar2 = FUN_004e0521(in_EAX);
      if ((char)uVar2 == '\0') goto LAB_004e0a70;
      local_10 = (char *)0x0;
      goto LAB_004e0930;
    }
    pcVar3 = FUN_0040ce5d();
    uVar2 = FUN_004e0521((undefined4 *)(param_3 + 0x10));
    cVar1 = (char)uVar2;
    if ((cVar1 == '\0') || (uVar2 = FUN_004e0521(in_EAX), (char)uVar2 == '\0')) {
      local_10 = (char *)FUN_0040ce35();
      local_11 = cVar1 == '\0';
      if (cVar1 == '\0') {
        uVar2 = FUN_004e0521(in_EAX);
        local_11 = (char)uVar2;
        if (local_11 == '\0') goto LAB_004e0949;
        if ((local_10 == (char *)*param_1) ||
           (uVar2 = FUN_004e0521((undefined4 *)(local_10 + 0x10)), (char)uVar2 != '\0'))
        goto LAB_004e097d;
      }
      if (cVar1 == local_11) {
LAB_004e0949:
        *param_2 = param_3;
        return param_2;
      }
LAB_004e0a70:
      puVar4 = (undefined4 *)FUN_004e0eca(param_1,in_EAX);
      *param_2 = *puVar4;
      return param_2;
    }
    if (*(int *)(pcVar3 + 0xc) == 0) {
      local_10 = (char *)0x0;
      param_3 = pcVar3;
      goto LAB_004e0930;
    }
  }
  local_10 = param_3;
  pcVar3 = param_3;
  param_3 = (char *)0x0;
LAB_004e0930:
  FUN_004e0e41(param_2,(int)local_10,(int)pcVar3,(int)in_EAX,(int)param_3);
  return param_2;
}

