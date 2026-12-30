// FUN_00637d00 at 00637d00

int __fastcall FUN_00637d00(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = **(char **)(param_1 + 0x30);
  if (cVar1 == '\n') {
    return 0;
  }
  iVar2 = **(int **)(param_1 + 0x34);
  *(int **)(param_1 + 0x34) = *(int **)(param_1 + 0x34) + 1;
  *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
  if (cVar1 == 'i') {
    pcVar3 = "%i";
  }
  else {
    if (cVar1 != 'f') {
      return *(int *)(param_1 + 8) + iVar2;
    }
    pcVar3 = "%f";
  }
  FUN_00570730(CONCAT31((int3)((uint)param_1 >> 8),cVar1),*(char **)(param_1 + 0x138),pcVar3);
  return *(int *)(param_1 + 0x138);
}

