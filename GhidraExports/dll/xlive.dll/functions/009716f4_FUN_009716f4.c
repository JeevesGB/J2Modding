// FUN_009716f4 at 009716f4

void FUN_009716f4(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_009704ed(*(int *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_009b269f(*(int *)(param_1 + 0x78));
  }
  FUN_009b269f(param_1);
  return;
}

