// FUN_004c6a9c at 004c6a9c

void FUN_004c6a9c(int param_1)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int local_1f0 [6];
  int local_1d8 [108];
  undefined4 *local_28;
  int local_24;
  int local_20 [7];
  
  FUN_004010a1();
  if (DAT_007a9548 != 0) {
    FUN_004c5970();
    puVar2 = extraout_ECX;
    if (param_1 == 0) {
      FUN_004c2108();
      FUN_004c59a7();
      puVar2 = extraout_ECX_00;
    }
    FUN_004c6968(puVar2);
    local_20[2] = 0x10000017;
    local_20[3] = 1;
    if (DAT_007a09fc == 0) {
      local_20[0] = 0;
      piVar1 = (int *)FUN_00516b31(-1);
      local_20[4] = *piVar1;
      local_20[5] = *piVar1 >> 0x1f;
      piVar1 = local_20;
      piVar4 = local_1f0;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar4 = piVar4 + 1;
      }
      local_20[0] = 0;
      local_20[4] = DAT_007988ec;
      local_20[5] = DAT_007988ec >> 0x1f;
      local_20[2] = 0x10000018;
      local_20[3] = 1;
      piVar1 = local_20;
      piVar4 = local_1d8;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar4 = piVar4 + 1;
      }
      FUN_00584800(2,2,(undefined8 *)local_1f0,param_1);
      FUN_004c337d();
      if (param_1 != 0) goto LAB_004c6bdb;
      iVar3 = 10;
    }
    else {
      local_20[5] = 0;
      local_20[0] = 5;
      local_20[4] = 100;
      piVar1 = local_20;
      piVar4 = local_1f0;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar4 = piVar4 + 1;
      }
      FUN_00584800(3,1,(undefined8 *)local_1f0,param_1);
      FUN_004c337d();
      if (param_1 != 0) goto LAB_004c6bdb;
      iVar3 = (int)DAT_0077d87c;
    }
    FUN_00584370(7,iVar3,0,&DAT_007a9348);
  }
LAB_004c6bdb:
  if (local_24 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_28);
  }
  return;
}

