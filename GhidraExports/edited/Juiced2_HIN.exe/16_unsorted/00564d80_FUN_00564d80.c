// FUN_00564d80 at 00564d80

void FUN_00564d80(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x14c) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x14c) + 0x24))(1);
  }
  if (*(int *)(unaff_ESI + 0x150) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x150) + 0x24))(1);
  }
  return;
}

