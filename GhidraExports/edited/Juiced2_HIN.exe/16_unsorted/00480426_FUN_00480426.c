// FUN_00480426 at 00480426

void FUN_00480426(undefined4 *param_1,int param_2,int *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  if ((unaff_EDI == *unaff_ESI) ||
     ((param_4 == 0 && ((param_2 != 0 || (*param_3 < *(int *)(unaff_EDI + 0x10))))))) {
    pcVar1 = (char *)FUN_0047fd0c();
    if ((int *)(pcVar1 + 0x10) != (int *)0x0) {
      *(int *)(pcVar1 + 0x10) = *param_3;
      *(int *)(pcVar1 + 0x14) = param_3[1];
    }
    *(char **)(unaff_EDI + 8) = pcVar1;
    iVar2 = *unaff_ESI;
    if (unaff_EDI != iVar2) {
      if (unaff_EDI == *(int *)(iVar2 + 8)) {
        *(char **)(iVar2 + 8) = pcVar1;
      }
      goto LAB_0048049b;
    }
    *(char **)(iVar2 + 4) = pcVar1;
    iVar2 = *unaff_ESI;
  }
  else {
    pcVar1 = (char *)FUN_0047fd0c();
    if ((int *)(pcVar1 + 0x10) != (int *)0x0) {
      *(int *)(pcVar1 + 0x10) = *param_3;
      *(int *)(pcVar1 + 0x14) = param_3[1];
    }
    *(char **)(unaff_EDI + 0xc) = pcVar1;
    iVar2 = *unaff_ESI;
    if (unaff_EDI != *(int *)(iVar2 + 0xc)) goto LAB_0048049b;
  }
  *(char **)(iVar2 + 0xc) = pcVar1;
LAB_0048049b:
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  *(int *)(pcVar1 + 4) = unaff_EDI;
  FUN_0040d0a2(pcVar1);
  unaff_ESI[1] = unaff_ESI[1] + 1;
  *param_1 = pcVar1;
  return;
}

