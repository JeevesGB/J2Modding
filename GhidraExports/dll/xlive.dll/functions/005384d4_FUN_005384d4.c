// FUN_005384d4 at 005384d4

undefined4 FUN_005384d4(LONG param_1,int param_2)

{
  InterlockedExchange((LONG *)(param_2 + 8),param_1);
  return 0;
}

