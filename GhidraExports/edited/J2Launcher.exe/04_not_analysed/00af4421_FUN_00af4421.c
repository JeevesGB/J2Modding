// FUN_00af4421 at 00af4421

char * FUN_00af4421(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 * 8 + 0x6b550d8c);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return pcVar1;
}

