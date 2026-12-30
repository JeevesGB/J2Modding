// FUN_0051ee65 at 0051ee65

void FUN_0051ee65(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  piVar1 = *(int **)(DAT_007992bc + 0x38);
  iVar2 = *(int *)(in_EAX + 0xc);
  if (((piVar1[5] != 0) && (((iVar2 == -1 || (*piVar1 == iVar2)) || (piVar1[1] == iVar2)))) &&
     ((*(int *)(in_EAX + 8) <= piVar1[5] && (piVar1[6] != 0)))) {
    FUN_0051e89c();
  }
  return;
}

