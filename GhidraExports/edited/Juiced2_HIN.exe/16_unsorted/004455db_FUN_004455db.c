// FUN_004455db at 004455db

void FUN_004455db(int *param_1,byte *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  bool bVar6;
  char *pcVar7;
  
  pcVar1 = (char *)*param_1;
  pcVar5 = *(char **)(pcVar1 + 4);
  bVar6 = true;
  pcVar4 = pcVar1;
  if (pcVar5 != (char *)0x0) {
    do {
      pcVar4 = pcVar5;
      bVar6 = *param_2 < (byte)pcVar4[0x10];
      if (bVar6) {
        pcVar5 = *(char **)(pcVar4 + 8);
      }
      else {
        pcVar5 = *(char **)(pcVar4 + 0xc);
      }
    } while (pcVar5 != (char *)0x0);
  }
  pcVar3 = pcVar4;
  if (bVar6) {
    pcVar7 = pcVar4;
    if (pcVar4 != *(char **)(pcVar1 + 8)) {
      pcVar3 = FUN_0040ce5d();
      goto LAB_0044563a;
    }
  }
  else {
LAB_0044563a:
    pcVar7 = pcVar5;
    if (*param_2 <= (byte)pcVar3[0x10]) {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_00445654;
    }
  }
  puVar2 = (undefined4 *)FUN_00445560(&param_2,(int)pcVar7,(int)pcVar4,0);
  pcVar3 = (char *)*puVar2;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_00445654:
  *unaff_ESI = pcVar3;
  return;
}

