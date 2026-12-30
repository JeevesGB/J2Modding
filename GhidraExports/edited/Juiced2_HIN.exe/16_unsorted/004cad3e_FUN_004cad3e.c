// FUN_004cad3e at 004cad3e

void __thiscall FUN_004cad3e(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  FUN_00570060(local_18,pcVar1);
  iVar3 = 0;
  do {
    iVar2 = __stricmp((&PTR_DAT_00772fe4)[iVar3],local_18);
    if (iVar2 == 0) goto LAB_004cad85;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 9);
  iVar3 = -1;
LAB_004cad85:
  *(int *)((int)this + 0x14) = iVar3;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

