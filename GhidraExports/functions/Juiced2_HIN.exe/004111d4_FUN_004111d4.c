// FUN_004111d4 at 004111d4

void FUN_004111d4(void)

{
  int in_EAX;
  
  if ((**(int **)(DAT_007992bc + 0x5c) == 0) &&
     (*(int *)(*(int *)(DAT_007992bc + 0x60) + 0xb10) == 0)) {
    FUN_00412479();
    FUN_004144a0();
    FUN_004117f3();
    FUN_00412614();
    FUN_0041278a(in_EAX);
    FUN_00411335();
    return;
  }
  return;
}

