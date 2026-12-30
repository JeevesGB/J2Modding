// FUN_00493567 at 00493567

uint FUN_00493567(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  uint local_8;
  
  local_8 = 0xffffffff;
  uVar3 = 0;
  do {
    piVar1 = FUN_004046d7(uVar3);
    if (*piVar1 == 0) {
      return local_8;
    }
    FUN_0056f0c0();
    iVar2 = FUN_00493489(extraout_ECX,param_2);
    if (iVar2 == 0) {
      local_8 = FUN_004934b3();
    }
    FUN_0056f0d0();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  return local_8;
}

