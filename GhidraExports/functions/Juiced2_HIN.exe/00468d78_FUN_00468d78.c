// FUN_00468d78 at 00468d78

void __thiscall FUN_00468d78(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)((int)this + 8) != 0) {
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    pcVar3 = local_48;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0040cb25(local_48);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

