// FUN_0041c39c at 0041c39c

undefined4 FUN_0041c39c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (((DAT_007a9548 == 0) || (*(int *)(DAT_007a08e8 + 0x434) == 0)) ||
     (*(int *)(DAT_007992a8 + 0x34) != 0)) {
    for (iVar3 = *param_1; iVar3 != param_1[1]; iVar3 = iVar3 + 4) {
      iVar2 = FUN_0041afb4();
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_004c60c8();
  }
  return uVar1;
}

