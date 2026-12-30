// FUN_0061db26 at 0061db26

char * FUN_0061db26(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_00a121f0 + 4 + param_1 * 8);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return pcVar1;
}

