// FUN_00404640 at 00404640

undefined4 FUN_00404640(void)

{
  int unaff_ESI;
  int local_8;
  
  local_8 = 0;
  if ((unaff_ESI != 0) && (*(int **)(unaff_ESI + 8) != (int *)0x0)) {
    if (*(int *)(unaff_ESI + 0x28) == 0) {
      if (*(int *)(unaff_ESI + 0x20) != 0) {
        return 1;
      }
    }
    else {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x40))(*(int *)(unaff_ESI + 0x28),&local_8);
      if ((local_8 != 0) && (local_8 != 1)) {
        return 1;
      }
    }
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
  }
  return 0;
}

