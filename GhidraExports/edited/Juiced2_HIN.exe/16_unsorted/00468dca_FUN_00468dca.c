// FUN_00468dca at 00468dca

void __thiscall FUN_00468dca(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar7 = local_48;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar7 = cVar2;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  iVar6 = *(int *)(DAT_007a08e8 + 0x80);
  iVar5 = FUN_00463b8d(local_48);
  if (iVar5 == -1) {
    piVar1 = (int *)(iVar6 + 0x9c4);
    FUN_0040cb25(local_48);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = *(uint **)((int)this + 8);
  iVar6 = FUN_00463b8d(local_48);
  *puVar3 = *puVar3 ^ (iVar6 << 8 ^ *puVar3) & 0x7f00;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar7 = local_48;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar7 = cVar2;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  iVar6 = *(int *)(DAT_007a08e8 + 0x80);
  iVar5 = FUN_00463bc8(local_48);
  if (iVar5 == -1) {
    piVar1 = (int *)(iVar6 + 0xa18);
    FUN_0040cb25(local_48);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = *(uint **)((int)this + 8);
  iVar6 = FUN_00463bc8(local_48);
  *puVar3 = *puVar3 ^ (iVar6 << 0xf ^ *puVar3) & 0x78000;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

