// FUN_0045d8c6 at 0045d8c6

void FUN_0045d8c6(void)

{
  int unaff_ESI;
  int unaff_retaddr;
  
  if (*(int *)(unaff_ESI + 0x298) != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x298) + 0x40))(DAT_00774e6c);
    if (unaff_retaddr == 0) {
      (**(code **)(**(int **)(unaff_ESI + 0x298) + 0x14))();
    }
    else {
      (**(code **)(**(int **)(unaff_ESI + 0x298) + 0x10))();
    }
  }
  return;
}

