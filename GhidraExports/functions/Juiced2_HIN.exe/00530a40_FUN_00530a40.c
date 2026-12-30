// FUN_00530a40 at 00530a40

void FUN_00530a40(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_007a0b04 != 0) {
    iVar1 = 0;
    iVar2 = 0;
    do {
      if (*(int *)(iVar1 + 0x150 + DAT_007a0af8) != 0) {
        (**(code **)(**(int **)(iVar1 + 0x150 + DAT_007a0af8) + 0x30))();
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x204;
    } while (iVar2 != DAT_007a0b04);
  }
  return;
}

