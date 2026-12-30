// FUN_0068c030 at 0068c030

void FUN_0068c030(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar1 = *(int *)(param_1 + 0x30c);
  if (iVar1 != 0) {
    iVar2 = 4;
    bVar5 = true;
    pcVar3 = *(char **)(iVar1 + 0x94);
    pcVar4 = "lcl";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      FUN_00698130();
      FUN_0056e3b0(iVar1);
      *(undefined4 *)(param_1 + 0x30c) = 0;
    }
  }
  return;
}

