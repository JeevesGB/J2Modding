// FUN_004158fb at 004158fb

void __thiscall FUN_004158fb(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar4 = local_28;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = __stricmp("REPLAY",local_28);
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 100) = 1;
  }
  else {
    iVar3 = __stricmp("PLACED",local_28);
    if (iVar3 == 0) {
      *(undefined4 *)(*(int *)((int)this + 4) + 100) = 2;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

