// FUN_00445295 at 00445295

undefined4 * FUN_00445295(int *param_1,undefined4 *param_2,char *param_3)

{
  char *pcVar1;
  byte *in_EAX;
  char *pcVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar1 = (char *)*param_1;
  pcVar2 = param_3;
  pcVar6 = param_3;
  pcVar7 = param_3;
  if (param_3 == *(char **)(pcVar1 + 8)) {
    if (param_1[1] == 0) goto LAB_004453b0;
    if (*in_EAX < (byte)param_3[0x10]) {
      pcVar7 = (char *)0x0;
      goto LAB_004452ce;
    }
    if (*in_EAX <= (byte)param_3[0x10]) {
LAB_004452db:
      *param_2 = param_3;
      return param_2;
    }
    pcVar2 = (char *)FUN_0040ce35();
    if (pcVar2 == (char *)*param_1) goto LAB_004452f2;
    if ((byte)pcVar2[0x10] <= *in_EAX) goto LAB_004453b0;
    if (*(int *)(param_3 + 0xc) != 0) {
      pcVar7 = (char *)0x0;
      pcVar6 = pcVar2;
      goto LAB_004452ce;
    }
  }
  else {
    if (param_3 == pcVar1) {
      pcVar6 = *(char **)(pcVar1 + 0xc);
      if (*in_EAX <= (byte)(*(char **)(pcVar1 + 0xc))[0x10]) {
LAB_004453b0:
        puVar3 = (undefined4 *)FUN_004455db(param_1,in_EAX);
        *param_2 = *puVar3;
        return param_2;
      }
LAB_004452f2:
      pcVar2 = (char *)0x0;
      goto LAB_004452ce;
    }
    pcVar7 = FUN_0040ce5d();
    bVar4 = *in_EAX < (byte)param_3[0x10];
    if ((!bVar4) || (*in_EAX <= (byte)pcVar7[0x10])) {
      pcVar2 = (char *)FUN_0040ce35();
      bVar5 = !bVar4;
      if (!bVar4) {
        bVar5 = (byte)param_3[0x10] < *in_EAX;
        if (!bVar5) goto LAB_004452db;
        if ((pcVar2 == (char *)*param_1) || (*in_EAX < (byte)pcVar2[0x10])) {
          if (*(int *)(param_3 + 0xc) == 0) {
            pcVar2 = (char *)0x0;
            pcVar7 = param_3;
          }
          else {
            pcVar6 = pcVar2;
            pcVar7 = (char *)0x0;
          }
          goto LAB_004452ce;
        }
      }
      if (bVar4 == bVar5) goto LAB_004452db;
      goto LAB_004453b0;
    }
    if (*(int *)(pcVar7 + 0xc) != 0) {
      pcVar7 = (char *)0x0;
      goto LAB_004452ce;
    }
  }
  pcVar2 = (char *)0x0;
  pcVar6 = pcVar7;
LAB_004452ce:
  FUN_00445560(param_2,(int)pcVar2,(int)pcVar6,(int)pcVar7);
  return param_2;
}

