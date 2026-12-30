// FUN_0057b4f0 at 0057b4f0

void * __thiscall FUN_0057b4f0(void *this,char *param_1)

{
  bool bVar1;
  
  bVar1 = DAT_007a0b9c != 0;
  if (bVar1) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (DAT_007a0c54 != 0) {
    FUN_0057b290(DAT_007d4814,param_1);
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return this;
}

