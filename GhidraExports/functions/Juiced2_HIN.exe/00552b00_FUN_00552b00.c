// FUN_00552b00 at 00552b00

void FUN_00552b00(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  
  pcVar2 = param_2;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x44,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = param_3;
    pcVar6 = (char *)(puVar4 + 1);
    iVar7 = (int)pcVar2 - (int)pcVar6;
    do {
      cVar1 = pcVar6[iVar7];
      *pcVar6 = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  iVar7 = *(int *)(param_1 + 0xcc);
  if (*(int *)(param_1 + 200) == *(int *)(param_1 + 0xc4) + iVar7 * 4) {
    uVar5 = ((uint)(iVar7 * 3) >> 1) + 1;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    FUN_005ceab0(uVar5);
  }
  piVar3 = *(int **)(param_1 + 200);
  *(int **)(param_1 + 200) = piVar3 + 1;
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)puVar4;
  }
  if (*(int *)(param_1 + 0x24c) != 0) {
    param_2 = (char *)0x0;
    FUN_0040cb25(pcVar2);
    FUN_0042a6cb(&param_2);
  }
  return;
}

