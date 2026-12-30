// FUN_005266d4 at 005266d4

void __thiscall FUN_005266d4(void *this,int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  undefined3 extraout_var;
  char *pcVar6;
  int iVar7;
  char local_48 [32];
  char local_28 [16];
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar7 = (int)this * 0x4c;
  FUN_0047f22c(*(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x10) + 0x5c);
  iVar2 = *(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x84);
  FUN_004c5e9d(param_2);
  FUN_00564960();
  FUN_0047f22c(iVar2 + 0x5c);
  FUN_0047f22c(*(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0xf8) + 0x5c);
  local_c = 0;
  FUN_0047f22c(*(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x16c) + 0x5c);
  pcVar4 = FUN_004c5f4c(param_2);
  pcVar6 = local_28;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00564960();
  local_c = 0;
  FUN_0047f22c(*(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x1e0) + 0x5c);
  iVar2 = *(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x254);
  iVar5 = FUN_004c6074(param_2);
  if ((iVar5 == 0) && (iVar5 = FUN_004c60c8(), iVar5 == 0)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  FUN_0047f22c(iVar2 + 0x5c);
  iVar2 = *(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x2c8);
  FUN_004010a1();
  if (DAT_007a9548 == (void *)0x0) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    iVar5 = 0;
  }
  else {
    bVar3 = FUN_00585380(DAT_007a9548);
    iVar5 = CONCAT31(extraout_var,bVar3);
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  local_c = (uint)(iVar5 == 0);
  FUN_0047f22c(iVar2 + 0x5c);
  iVar2 = *(int *)(*(int *)(iVar7 + 0x24 + *(int *)(param_1 + 0x74)) + 0x33c);
  if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
    FUN_0047f22c(iVar2 + 0x5c);
  }
  else {
    FUN_0040c3c2(&local_18);
    FUN_00570730(this,local_48," %d");
    local_14 = local_18;
    FUN_0040c4c2(&local_18);
    FUN_005649e0();
    FUN_0047f22c(iVar2 + 0x5c);
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

