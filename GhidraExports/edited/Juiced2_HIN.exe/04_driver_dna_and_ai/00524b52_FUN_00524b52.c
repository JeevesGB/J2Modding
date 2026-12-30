// FUN_00524b52 at 00524b52

void FUN_00524b52(int *param_1,int *param_2)

{
  char *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_ESI;
  char *pcVar6;
  char *pcVar7;
  
  pcVar1 = (char *)*param_1;
  pcVar5 = *(char **)(pcVar1 + 4);
  bVar2 = true;
  pcVar6 = pcVar1;
  if (pcVar5 != (char *)0x0) {
    do {
      pcVar6 = pcVar5;
      bVar2 = *param_2 < *(int *)(pcVar6 + 0x10);
      if (bVar2) {
        pcVar5 = *(char **)(pcVar6 + 8);
      }
      else {
        pcVar5 = *(char **)(pcVar6 + 0xc);
      }
    } while (pcVar5 != (char *)0x0);
  }
  pcVar4 = pcVar6;
  if (bVar2) {
    pcVar7 = pcVar6;
    if (pcVar6 != *(char **)(pcVar1 + 8)) {
      pcVar4 = FUN_0040ce5d();
      goto LAB_00524baf;
    }
  }
  else {
LAB_00524baf:
    pcVar7 = pcVar5;
    if (*param_2 <= *(int *)(pcVar4 + 0x10)) {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_00524bc7;
    }
  }
  puVar3 = (undefined4 *)FUN_00524ca5(&param_2,(int)pcVar7,(int)pcVar6);
  pcVar4 = (char *)*puVar3;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_00524bc7:
  *unaff_ESI = pcVar4;
  return;
}

