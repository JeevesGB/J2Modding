// FUN_0057d250 at 0057d250

int __fastcall FUN_0057d250(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x3f;
  do {
    if (*(int *)(param_1 + iVar2 * 4) != 0) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = *(int *)(param_1 + iVar2 * 4);
  if (iVar2 != 0) {
    for (iVar1 = *(int *)(iVar2 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = iVar1;
    }
    return (*(uint *)(iVar2 + -4) & 0x7fffffff) - 8;
  }
  return 0;
}

