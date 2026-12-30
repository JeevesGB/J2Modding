// FUN_005200d9 at 005200d9

void FUN_005200d9(void)

{
  int in_EAX;
  int *piVar1;
  int local_8;
  
  piVar1 = (int *)(in_EAX + 0x94);
  local_8 = 3;
  do {
    if (piVar1[-0x15] != 0) {
      FUN_0047f22c(piVar1[-0x15] + 0x5c);
    }
    if (*piVar1 != 0) {
      FUN_0047f22c(*piVar1 + 0x5c);
    }
    piVar1 = piVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

