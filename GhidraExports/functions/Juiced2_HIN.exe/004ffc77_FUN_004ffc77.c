// FUN_004ffc77 at 004ffc77

void FUN_004ffc77(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *unaff_ESI;
  char *pcVar7;
  char *local_c;
  
  pcVar1 = (char *)*param_1;
  cVar4 = '\x01';
  pcVar2 = pcVar1;
  pcVar3 = *(char **)(pcVar1 + 4);
  while (pcVar3 != (char *)0x0) {
    uVar5 = FUN_004ffb53((undefined4 *)(pcVar3 + 0x10));
    cVar4 = (char)uVar5;
    pcVar2 = pcVar3;
    if (cVar4 == '\0') {
      pcVar3 = *(char **)(pcVar3 + 0xc);
    }
    else {
      pcVar3 = *(char **)(pcVar3 + 8);
    }
  }
  local_c = pcVar2;
  if (cVar4 == '\0') {
LAB_004ffce1:
    uVar5 = FUN_004ffb53(param_2);
    pcVar7 = pcVar3;
    if ((char)uVar5 == '\0') {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_004ffd03;
    }
  }
  else {
    pcVar7 = pcVar2;
    if (pcVar2 != *(char **)(pcVar1 + 8)) {
      local_c = FUN_0040ce5d();
      goto LAB_004ffce1;
    }
  }
  piVar6 = (int *)FUN_004ffd41(&param_2,(int)pcVar7,(int)pcVar2,param_2);
  local_c = (char *)*piVar6;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_004ffd03:
  *unaff_ESI = (int)local_c;
  return;
}

