// FUN_004c7085 at 004c7085

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c7085(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_110 [2];
  undefined2 local_10e;
  undefined2 local_10c;
  undefined2 local_10a;
  undefined2 local_108;
  undefined1 local_104;
  uint local_100;
  undefined4 auStack_fc [10];
  undefined4 *local_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  undefined4 local_c4 [47];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004010a1();
  piVar5 = DAT_007a92a0;
  while ((piVar5 != DAT_007a92a4 && ((uint)((DAT_007a92fc - (int)DAT_007a92f8) / 0xb8) < 10))) {
    FUN_004c41b1(*piVar5);
    piVar5 = piVar5 + 0x9df;
  }
  FUN_004c547a();
  FUN_004c4659();
  if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
    uVar1 = (DAT_007a92fc - (int)DAT_007a92f8) / 0xb8;
    local_c8 = 0;
    if (uVar1 != 0) {
      local_cc = 0;
      do {
        puVar7 = DAT_007a92f8;
        uVar2 = FUN_004010f2();
        puVar4 = (undefined4 *)(local_cc + (int)puVar7);
        puVar6 = puVar4;
        puVar8 = local_c4;
        for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar7 = puVar7 + (uVar2 % uVar1) * 0x2e;
        for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar4 = puVar4 + 1;
        }
        puVar4 = local_c4;
        puVar7 = DAT_007a92f8 + (uVar2 % uVar1) * 0x2e;
        for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar1 = (DAT_007a92fc - (int)DAT_007a92f8) / 0xb8;
        local_c8 = local_c8 + 1;
        local_cc = local_cc + 0xb8;
      } while (local_c8 < uVar1);
    }
  }
  local_100 = (DAT_007a92fc - (int)DAT_007a92f8) / 0xb8;
  local_10a = 0xffff;
  local_108 = 0xffff;
  local_10e = 0;
  local_10c = 1;
  local_104 = 0;
  uVar1 = 0;
  puVar4 = DAT_007a92f8;
  if (local_100 != 0) {
    do {
      auStack_fc[uVar1] = *puVar4;
      uVar1 = uVar1 + 1;
      puVar4 = puVar4 + 0x2e;
    } while (uVar1 < local_100);
  }
  FUN_004c43a7((int)local_110,0x3c);
  if (DAT_007a9548 != 0) {
    FUN_00584a70(DAT_007a9548);
  }
  FUN_004c441d();
  _DAT_007a0a48 = 0;
  DAT_007a0a10 = 1;
  FUN_004cb200();
  FUN_004c337d();
  if (DAT_007a9548 != 0) {
    FUN_00584960();
  }
  _DAT_007a0a1c = 0;
  _DAT_007a0a20 = 0;
  _DAT_007a0a24 = 0;
  if (local_d0 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_d4);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

