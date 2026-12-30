// FUN_0091ae6c at 0091ae6c

void __fastcall FUN_0091ae6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00ab5d4c != '\0') {
    iVar1 = *(int *)(param_1 + 0xd0);
    iVar2 = *(int *)(param_1 + 0xcc);
    while (iVar3 = iVar2, iVar3 != iVar1) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      if (*(char *)(iVar3 + 0x55) != '\0') {
        FUN_0091a6b2(iVar3);
        FUN_0091a67f(iVar3);
        *(undefined1 *)(iVar3 + 0x55) = 0;
      }
    }
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x55) = 0;
    }
  }
  return;
}

