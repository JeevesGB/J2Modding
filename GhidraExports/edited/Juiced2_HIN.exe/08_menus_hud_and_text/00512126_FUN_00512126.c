// FUN_00512126 at 00512126

void FUN_00512126(void)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(in_EAX + 0x28) == 0)) {
    iVar1 = FUN_004c3d88(**(int **)(DAT_007992bc + 0x38));
    FUN_004c8496(iVar1);
    return;
  }
  FUN_004f21a5();
  return;
}

