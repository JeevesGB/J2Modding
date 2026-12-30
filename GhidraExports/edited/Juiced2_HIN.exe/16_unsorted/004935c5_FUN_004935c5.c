// FUN_004935c5 at 004935c5

void FUN_004935c5(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  do {
    piVar2 = FUN_004046d7(local_8);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_0056f0c0();
      iVar3 = FUN_00493489(extraout_ECX,param_2);
      if (iVar3 != 0) {
        FUN_0044acb6();
        FUN_00499328();
        *(undefined4 *)(local_10 * 4 + *(int *)(*(int *)(iVar1 + 8) + 0x150)) = 0;
      }
      FUN_0056f0d0();
    }
    local_8 = local_8 + 1;
  } while (local_8 < 2);
  return;
}

