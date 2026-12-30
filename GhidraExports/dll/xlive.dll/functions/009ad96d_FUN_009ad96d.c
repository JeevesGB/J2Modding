// FUN_009ad96d at 009ad96d

int __fastcall FUN_009ad96d(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if ((piVar1 == (int *)0x0) || ((*(byte *)(param_1 + 0x34) & 4) != 0)) {
    return 0;
  }
  iVar2 = *piVar1;
  if (iVar2 != 0x2734) {
    if (iVar2 != 0) {
      return iVar2;
    }
    if (piVar1[1] == 0) {
      return 0x2ee7;
    }
    iVar2 = FUN_009ad750();
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0x2734;
}

