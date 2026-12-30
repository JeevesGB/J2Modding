// FUN_0048d03e at 0048d03e

void FUN_0048d03e(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char *pcVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *this;
  void *this_00;
  int iVar5;
  uint uVar4;
  
  iVar5 = 1;
  piVar1 = (int *)(param_1 + 0x10);
  FUN_004f6f5a();
  pcVar3 = (char *)FUN_004f6f3c();
  FUN_0048ce55(this_00,&param_1,pcVar3,iVar5);
  FUN_0042a213();
  this = extraout_ECX;
  if (param_1 != 0) {
    FUN_0056f0d0();
    param_1 = 0;
    this = extraout_ECX_00;
  }
  if ((*piVar1 != 0) && (this = DAT_007992a8, *(int *)((int)DAT_007992a8 + 0x1c) != 1)) {
    FUN_00493a64(*piVar1);
    this = extraout_ECX_01;
  }
  if (*(int *)((int)DAT_007992a8 + 0x18) == 2) {
    uVar4 = FUN_00493864();
    uVar2 = (undefined1)uVar4;
    this = extraout_ECX_02;
  }
  else {
    uVar2 = 0;
  }
  FUN_0048d0b8(this,uVar2);
  return;
}

