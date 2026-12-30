// FUN_004ca23e at 004ca23e

void FUN_004ca23e(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  int local_10;
  char local_9;
  
  local_14 = 0;
  if ((DAT_007a09f8 == 0) && (bVar2 = FUN_004c6e86(), CONCAT31(extraout_var,bVar2) == 0)) {
    return;
  }
  bVar1 = false;
  bVar2 = false;
  piVar3 = (int *)FUN_004c9916();
  if (*piVar3 != 0) {
    local_18 = 0;
    bVar1 = true;
    bVar2 = false;
    if (DAT_007a9548 != 0) {
      local_10 = 0;
      bVar1 = true;
      bVar2 = true;
      local_9 = '\0';
      if (*(int *)(DAT_007a9548 + 0x178) != 0) goto LAB_004ca298;
    }
  }
  local_9 = '\x01';
LAB_004ca298:
  if ((bVar2) && (local_10 != 0)) {
    FUN_0056f0d0();
  }
  if ((bVar1) && (local_18 != 0)) {
    FUN_0056f0d0();
  }
  if (local_14 != 0) {
    FUN_0056f0d0();
  }
  if ((local_9 == '\0') && (iVar4 = FUN_004c6020(param_1), iVar4 * 0x78 + 4 + DAT_007992b8 != 0)) {
    iVar4 = FUN_004c6020(param_1);
    iVar4 = FUN_004f1feb(iVar4 * 0x78 + 4 + DAT_007992b8);
    if (iVar4 != 0) {
      uVar5 = 0;
      local_10 = 0;
      if ((DAT_007a92fc - DAT_007a92f8) / 0xb8 != 0) {
        do {
          FUN_004c6159((undefined4 *)0xb8);
          FUN_004c5f04();
          iVar4 = FUN_005915a0();
          if (iVar4 != 0) {
            local_10 = local_10 + 1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)((DAT_007a92fc - DAT_007a92f8) / 0xb8));
        if ((1 < local_10) && (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) {
          FUN_00586400(0xffff0001);
          FUN_00586430((void *)0x1000800a,DAT_00798cb4,DAT_00798cb4 >> 0x1f);
          iVar4 = FUN_004c6020(param_1);
          FUN_004f1feb(iVar4 * 0x78 + 4 + DAT_007992b8);
          FUN_00586470();
          FUN_005864a0();
          FUN_005868c0();
          iVar4 = *(int *)(DAT_007a9548 + 0x178);
          FUN_004c9916();
          FUN_004c5f04();
          FUN_0058ff40(local_28,iVar4 + 0xe0);
          if (local_14 != 0) {
            FUN_0056f0d0();
          }
          DAT_00798cb4 = DAT_00798cb4 + 1;
          FUN_004cb01e();
          FUN_004c9d22();
        }
      }
    }
  }
  return;
}

