// FUN_00b7b656 at 00b7b656

char * FUN_00b7b656(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_00459a24 + 4 + param_1 * 8);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return pcVar1;
}

