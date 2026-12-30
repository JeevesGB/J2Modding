// FUN_00637d60 at 00637d60

int __fastcall FUN_00637d60(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = *(char **)(param_1 + 0x30);
  cVar1 = *pcVar2;
  iVar3 = 0;
  if (cVar1 == '\n') {
    *(undefined4 *)(param_1 + 0x24) = 1;
    return iVar3;
  }
  if (cVar1 == 'i') {
    iVar3 = **(int **)(param_1 + 0x34);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
    *(char **)(param_1 + 0x30) = pcVar2 + 1;
    return iVar3;
  }
  if (cVar1 == 'f') {
    iVar3 = (int)**(float **)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
  *(char **)(param_1 + 0x30) = pcVar2 + 1;
  return iVar3;
}

