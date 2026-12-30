// FUN_00bfb98b at 00bfb98b

char * FUN_00bfb98b(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 * 8 + 0x499b9824);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return pcVar1;
}

