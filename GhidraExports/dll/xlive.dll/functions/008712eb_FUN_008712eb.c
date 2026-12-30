// FUN_008712eb at 008712eb

void FUN_008712eb(int param_1)

{
  do {
    param_1 = *(int *)(param_1 + 8);
  } while (*(char *)(param_1 + 0x15) == '\0');
  return;
}

