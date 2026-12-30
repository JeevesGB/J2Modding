// FUN_004f2246 at 004f2246

void FUN_004f2246(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *extraout_ECX;
  undefined4 *puVar4;
  int local_8;
  
  piVar3 = param_1;
  iVar2 = DAT_007992bc;
  iVar1 = *(int *)(DAT_007992bc + 0x2c);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  puVar4 = *(undefined4 **)(iVar2 + 0x30);
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  *puVar4 = 0;
  puVar4 = *(undefined4 **)(iVar2 + 0x34);
  puVar4[1] = 0;
  *puVar4 = 0;
  local_8 = 0;
  if (0 < *param_1) {
    param_1 = param_1 + 6;
    do {
      if (*param_1 != 0) {
        FUN_0044acb6();
        FUN_00499328();
        puVar4 = extraout_ECX;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 0x1e;
    } while (local_8 < *piVar3);
  }
  piVar3 = FUN_00688ef0(puVar4,(int *)&param_1);
  FUN_006896b0(*piVar3);
  if (param_1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

