// FUN_00515f6a at 00515f6a

void FUN_00515f6a(int *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar4;
  uint local_10;
  uint local_c;
  
  iVar2 = DAT_007992bc;
  local_10 = 0;
  local_c = 0;
  piVar1 = *(int **)(DAT_007992bc + 0x10);
  for (; local_c < (uint)(piVar1[1] - *piVar1 >> 2); local_c = local_c + 1) {
    bVar3 = FUN_0046cb81();
    if (CONCAT31(extraout_var,bVar3) != 0) {
      local_10 = local_10 + 1;
    }
  }
  piVar1 = *(int **)(iVar2 + 0x14);
  for (uVar4 = 0; uVar4 < (uint)(piVar1[1] - *piVar1 >> 2); uVar4 = uVar4 + 1) {
    bVar3 = FUN_0046cb81();
    if (CONCAT31(extraout_var_00,bVar3) != 0) {
      local_10 = local_10 + 1;
    }
  }
  if (local_10 != 0) {
    FUN_00515ed9(param_1,0x8d);
  }
  if (4 < local_10) {
    FUN_00515ed9(param_1,0x8e);
  }
  if (9 < local_10) {
    FUN_00515ed9(param_1,0x8f);
  }
  return;
}

