// FUN_00520b9d at 00520b9d

void FUN_00520b9d(void)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = 0;
  local_c = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      iVar1 = *(int *)(iVar4 + 0x34 + DAT_007992a4);
      pbVar2 = FUN_00462b88();
      piVar3 = (int *)FUN_0042a57c(&local_10,pbVar2);
      local_8 = *(int *)(*piVar3 + 0x14);
      if (local_8 != 0) {
        FUN_0056f0c0();
      }
      piVar3 = *(int **)(*(int *)(iVar1 + 0x1a8) + 0x1004);
      if (piVar3 != (int *)0x0) {
        FUN_0056f0c0();
      }
      (**(code **)(*piVar3 + 0x18))(&local_8);
      FUN_0056f0d0();
      FUN_006505c0();
      if (local_8 != 0) {
        FUN_0056f0d0();
        local_8 = 0;
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0x80;
    } while (local_c < *(int *)(DAT_007992a4 + 4));
  }
  return;
}

