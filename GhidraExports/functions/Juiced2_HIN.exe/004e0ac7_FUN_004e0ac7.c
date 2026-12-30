// FUN_004e0ac7 at 004e0ac7

undefined4 * FUN_004e0ac7(int *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char cVar6;
  char *pcVar7;
  
  pcVar3 = (char *)*param_1;
  pcVar7 = param_3;
  pcVar4 = param_3;
  if (param_3 == *(char **)(pcVar3 + 8)) {
    if (param_1[1] == 0) goto LAB_004e0c48;
    uVar2 = FUN_004e0521((undefined4 *)(param_3 + 0x10));
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_004e0521(in_EAX);
      if ((char)uVar2 == '\0') goto LAB_004e0b22;
      pcVar3 = (char *)FUN_0040ce35();
      if (pcVar3 == (char *)*param_1) {
        pcVar3 = (char *)0x0;
        goto LAB_004e0b09;
      }
      uVar2 = FUN_004e0521((undefined4 *)(pcVar3 + 0x10));
      if ((char)uVar2 == '\0') goto LAB_004e0c48;
      if (*(int *)(param_3 + 0xc) != 0) {
        pcVar7 = pcVar3;
        pcVar4 = (char *)0x0;
        goto LAB_004e0b09;
      }
LAB_004e0b5c:
      pcVar3 = (char *)0x0;
      pcVar4 = param_3;
      goto LAB_004e0b09;
    }
  }
  else {
    if (param_3 == pcVar3) {
      pcVar7 = *(char **)(pcVar3 + 0xc);
      uVar2 = FUN_004e0521(in_EAX);
      if ((char)uVar2 != '\0') {
        pcVar3 = (char *)0x0;
        goto LAB_004e0b09;
      }
      goto LAB_004e0c48;
    }
    pcVar4 = FUN_0040ce5d();
    uVar2 = FUN_004e0521((undefined4 *)(param_3 + 0x10));
    cVar1 = (char)uVar2;
    if ((cVar1 == '\0') || (uVar2 = FUN_004e0521(in_EAX), (char)uVar2 == '\0')) {
      pcVar3 = (char *)FUN_0040ce35();
      cVar6 = cVar1 == '\0';
      if (cVar1 == '\0') {
        uVar2 = FUN_004e0521(in_EAX);
        cVar6 = (char)uVar2;
        if (cVar6 == '\0') goto LAB_004e0b22;
        if ((pcVar3 == (char *)*param_1) ||
           (uVar2 = FUN_004e0521((undefined4 *)(pcVar3 + 0x10)), (char)uVar2 != '\0')) {
          if (*(int *)(param_3 + 0xc) != 0) {
            pcVar4 = (char *)0x0;
            pcVar7 = pcVar3;
            goto LAB_004e0b09;
          }
          goto LAB_004e0b5c;
        }
      }
      if (cVar1 == cVar6) {
LAB_004e0b22:
        *param_2 = param_3;
        return param_2;
      }
LAB_004e0c48:
      puVar5 = (undefined4 *)FUN_004e0fed(param_1,in_EAX);
      *param_2 = *puVar5;
      return param_2;
    }
    if (*(int *)(pcVar4 + 0xc) == 0) {
      pcVar3 = (char *)0x0;
      pcVar7 = pcVar4;
      goto LAB_004e0b09;
    }
  }
  pcVar3 = param_3;
  pcVar4 = (char *)0x0;
LAB_004e0b09:
  FUN_004e0f64(param_2,(int)pcVar3,(int)pcVar7,in_EAX,(int)pcVar4);
  return param_2;
}

