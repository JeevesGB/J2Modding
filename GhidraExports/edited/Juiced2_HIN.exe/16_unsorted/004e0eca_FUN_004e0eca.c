// FUN_004e0eca at 004e0eca

void FUN_004e0eca(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  char cVar6;
  int *unaff_ESI;
  char *pcVar7;
  char *local_c;
  
  pcVar1 = (char *)*param_1;
  cVar6 = '\x01';
  pcVar2 = pcVar1;
  pcVar3 = *(char **)(pcVar1 + 4);
  while (pcVar3 != (char *)0x0) {
    uVar4 = FUN_004e0521((undefined4 *)(pcVar3 + 0x10));
    cVar6 = (char)uVar4;
    pcVar2 = pcVar3;
    if (cVar6 == '\0') {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
    else {
      pcVar3 = *(char **)(pcVar3 + 8);
    }
  }
  local_c = pcVar2;
  if (cVar6 == '\0') {
LAB_004e0f36:
    uVar4 = FUN_004e0521(param_2);
    pcVar7 = pcVar3;
    if ((char)uVar4 == '\0') {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_004e0f5a;
    }
  }
  else {
    pcVar7 = pcVar2;
    if (pcVar2 != *(char **)(pcVar1 + 8)) {
      local_c = FUN_0040ce5d();
      goto LAB_004e0f36;
    }
  }
  piVar5 = (int *)FUN_004e0e41(&param_2,(int)pcVar7,(int)pcVar2,(int)param_2,0);
  local_c = (char *)*piVar5;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_004e0f5a:
  *unaff_ESI = (int)local_c;
  return;
}

