// FUN_004d0142 at 004d0142

void FUN_004d0142(int *param_1,int param_2)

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
  pcVar4 = *(char **)(pcVar1 + 4);
  bVar6 = true;
  pcVar5 = pcVar1;
  if (pcVar4 != (char *)0x0) {
    do {
      pcVar5 = pcVar4;
      bVar6 = *(uint *)(param_2 + 4) < *(uint *)(pcVar5 + 0x14);
      if (bVar6) {
        pcVar4 = *(char **)(pcVar5 + 8);
      }
      else {
        pcVar4 = *(char **)(pcVar5 + 0xc);
      }
    } while (pcVar4 != (char *)0x0);
  }
  pcVar3 = pcVar5;
  if (bVar6) {
    pcVar7 = pcVar5;
    if (pcVar5 != *(char **)(pcVar1 + 8)) {
      pcVar3 = FUN_0040ce5d();
      goto LAB_004d01a0;
    }
  }
  else {
LAB_004d01a0:
    pcVar7 = pcVar4;
    if (*(uint *)(param_2 + 4) <= *(uint *)(pcVar3 + 0x14)) {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_004d01b9;
    }
  }
  puVar2 = (undefined4 *)FUN_004d01c3(&param_2,(int)pcVar7,(int)pcVar5);
  pcVar3 = (char *)*puVar2;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_004d01b9:
  *unaff_ESI = pcVar3;
  return;
}

