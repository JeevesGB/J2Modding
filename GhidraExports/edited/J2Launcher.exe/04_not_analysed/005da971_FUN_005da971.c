// FUN_005da971 at 005da971

void FUN_005da971(void)

{
  int iVar1;
  
  iVar1 = FUN_005db121();
  if (0 < *(int *)(iVar1 + 0x84)) {
    iVar1 = FUN_005db121();
    *(int *)(iVar1 + 0x84) = *(int *)(iVar1 + 0x84) + -1;
  }
  return;
}

