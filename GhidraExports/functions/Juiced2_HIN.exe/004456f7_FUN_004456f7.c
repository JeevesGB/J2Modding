// FUN_004456f7 at 004456f7

undefined4 * FUN_004456f7(int *param_1,undefined4 *param_2,int *param_3)

{
  char *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar1 = (char *)*param_1;
  pcVar5 = *(char **)(pcVar1 + 4);
  bVar2 = true;
  pcVar4 = pcVar1;
  if (pcVar5 != (char *)0x0) {
    do {
      pcVar4 = pcVar5;
      bVar2 = *param_3 < *(int *)(pcVar4 + 0x10);
      if (bVar2) {
        pcVar5 = *(char **)(pcVar4 + 8);
      }
      else {
        pcVar5 = *(char **)(pcVar4 + 0xc);
      }
    } while (pcVar5 != (char *)0x0);
  }
  if (bVar2) {
    pcVar6 = pcVar4;
    if (pcVar4 != *(char **)(pcVar1 + 8)) {
      pcVar4 = FUN_0040ce5d();
      goto LAB_0044575b;
    }
  }
  else {
LAB_0044575b:
    pcVar6 = pcVar5;
    if (*param_3 <= *(int *)(pcVar4 + 0x10)) {
      *(undefined1 *)(param_2 + 1) = 0;
      goto LAB_0044576f;
    }
  }
  puVar3 = (undefined4 *)FUN_0044565e(&param_3,(int)pcVar6,param_3,0);
  pcVar4 = (char *)*puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
LAB_0044576f:
  *param_2 = pcVar4;
  return param_2;
}

