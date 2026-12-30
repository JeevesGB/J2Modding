// FUN_0042567e at 0042567e

void __thiscall FUN_0042567e(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar4 = local_108;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  __strupr(local_108);
  iVar3 = FUN_004251b3(local_108);
  if (iVar3 == -1) {
    iVar3 = FUN_00425231(local_108);
  }
  *(int *)((int)this + 0x44) = iVar3;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

