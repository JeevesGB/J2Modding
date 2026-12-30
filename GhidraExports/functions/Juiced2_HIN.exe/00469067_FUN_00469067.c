// FUN_00469067 at 00469067

void __thiscall FUN_00469067(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar4 = local_48;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = __stricmp(local_48,"CHASS");
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00468988();
    if (iVar3 == -1) {
      FUN_004320d2();
      goto LAB_004690cf;
    }
  }
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  FUN_004634ce((int *)(*(int *)((int)this + 8) + 0xe0 + iVar3 * 0x14),L"Standard",0,pcVar4,1,
               (char *)0x0);
LAB_004690cf:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

