// FUN_004694a5 at 004694a5

void __thiscall FUN_004694a5(void *this,int *param_1)

{
  uint *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_48;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar6 = cVar2;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  iVar4 = __stricmp(local_48,"CHASS");
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = FUN_00468988();
    if (iVar5 == -1) {
      FUN_004320d2();
      goto LAB_004694f2;
    }
  }
  puVar1 = (uint *)(*(int *)((int)this + 8) + iVar5 * 0x14 + 0xf0);
  *puVar1 = *puVar1 | 1;
LAB_004694f2:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

