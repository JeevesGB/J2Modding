// FUN_0040cf6e at 0040cf6e

void FUN_0040cf6e(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  char *local_8;
  
  bVar3 = true;
  pcVar1 = (char *)*param_1;
  pcVar2 = *(char **)((char *)*param_1 + 4);
  while (pcVar2 != (char *)0x0) {
    bVar3 = FUN_0040135c(param_2);
    pcVar1 = pcVar2;
    if (bVar3) {
      pcVar2 = *(char **)(pcVar2 + 8);
    }
    else {
      pcVar2 = *(char **)(pcVar2 + 0xc);
    }
  }
  local_8 = pcVar1;
  if (bVar3 == false) {
LAB_0040cfd5:
    bVar3 = FUN_0040135c((undefined4 *)(local_8 + 0x10));
    pcVar5 = pcVar2;
    if (!bVar3) {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_0040cffa;
    }
  }
  else {
    pcVar5 = pcVar1;
    if (pcVar1 != *(char **)(*param_1 + 8)) {
      local_8 = FUN_0040ce5d();
      goto LAB_0040cfd5;
    }
  }
  puVar4 = (undefined4 *)FUN_0040cee5(&param_2,(int)pcVar5,(int)pcVar1,param_2,0);
  local_8 = (char *)*puVar4;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_0040cffa:
  *unaff_ESI = local_8;
  return;
}

