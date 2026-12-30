// FUN_0040cbb4 at 0040cbb4

undefined4 * FUN_0040cbb4(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int *in_EAX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool local_11;
  
  pcVar4 = (char *)*in_EAX;
  pcVar5 = param_2;
  if (param_2 == *(char **)(pcVar4 + 8)) {
    if (in_EAX[1] == 0) goto LAB_0040cd42;
    bVar1 = FUN_0040135c(param_3);
    if (bVar1) {
LAB_0040cbee:
      pcVar4 = param_2;
      pcVar5 = param_2;
      param_2 = (char *)0x0;
      goto LAB_0040cbf3;
    }
    bVar1 = FUN_0040135c((undefined4 *)(param_2 + 0x10));
    if (!bVar1) goto LAB_0040cc0d;
    pcVar3 = (char *)FUN_0040ce35();
    if (pcVar3 != (char *)*in_EAX) {
      bVar1 = FUN_0040135c(param_3);
      if (!bVar1) goto LAB_0040cd42;
      pcVar4 = (char *)0x0;
      if (*(int *)(param_2 + 0xc) != 0) {
        pcVar4 = pcVar3;
        pcVar5 = pcVar3;
        param_2 = (char *)0x0;
      }
      goto LAB_0040cbf3;
    }
  }
  else {
    if (param_2 != pcVar4) {
      pcVar5 = FUN_0040ce5d();
      bVar1 = FUN_0040135c(param_3);
      if ((!bVar1) || (bVar2 = FUN_0040135c((undefined4 *)(pcVar5 + 0x10)), !bVar2)) {
        pcVar4 = (char *)FUN_0040ce35();
        local_11 = !bVar1;
        if (!bVar1) {
          local_11 = FUN_0040135c((undefined4 *)(param_2 + 0x10));
          if (!local_11) goto LAB_0040cc0d;
          if ((pcVar4 == (char *)*in_EAX) || (bVar2 = FUN_0040135c(param_3), bVar2)) {
            pcVar5 = param_2;
            if (*(int *)(param_2 + 0xc) != 0) {
              param_2 = (char *)0x0;
              pcVar5 = pcVar4;
              goto LAB_0040cbf3;
            }
            goto LAB_0040ccc2;
          }
        }
        if (bVar1 == local_11) {
LAB_0040cc0d:
          *param_1 = param_2;
          return param_1;
        }
LAB_0040cd42:
        puVar6 = (undefined4 *)FUN_0040cf6e(in_EAX,param_3);
        *param_1 = *puVar6;
        return param_1;
      }
      if (*(int *)(pcVar5 + 0xc) != 0) goto LAB_0040cbee;
LAB_0040ccc2:
      pcVar4 = (char *)0x0;
      param_2 = pcVar5;
      goto LAB_0040cbf3;
    }
    bVar1 = FUN_0040135c((undefined4 *)(*(int *)(pcVar4 + 0xc) + 0x10));
    if (!bVar1) goto LAB_0040cd42;
    pcVar5 = *(char **)(*in_EAX + 0xc);
  }
  pcVar4 = (char *)0x0;
LAB_0040cbf3:
  FUN_0040cee5(param_1,(int)pcVar4,(int)pcVar5,param_3,(int)param_2);
  return param_1;
}

