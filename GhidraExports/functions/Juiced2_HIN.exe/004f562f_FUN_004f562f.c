// FUN_004f562f at 004f562f

void FUN_004f562f(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_007992b4;
  iVar3 = 0;
  if ('\0' < *(char *)(DAT_007992b4 + 0x18)) {
    do {
      iVar1 = *(int *)(iVar3 * 0x24 + 0x14c + iVar2);
      if (iVar3 == 0) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 6;
      }
      else if (iVar3 == 1) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 4;
      }
      else if (iVar3 == 2) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 2;
      }
      else if (iVar3 == 3) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(char *)(iVar2 + 0x18));
  }
  return;
}

