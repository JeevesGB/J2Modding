// FUN_0042051c at 0042051c

void FUN_0042051c(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  int iVar3;
  undefined4 local_8;
  
  iVar1 = FUN_0040182e();
  if ((iVar1 == 0) &&
     ((*(int *)(DAT_007a08e8 + 0x3dc) == 0 ||
      (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0)))) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 != 0) {
    FUN_0056f0c0();
    iVar3 = local_8;
    if (local_8 == 0) {
      if (*(int *)(iVar1 + 0x1c) == 0) {
        iVar2 = 3;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x24);
      }
      if (iVar2 != 0) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x24);
        }
        if (iVar2 != 1) goto LAB_004205ca;
      }
      iVar2 = FUN_004f6235(DAT_007992a4,0);
      if (*(int *)(*(int *)(iVar2 + 0x2c) + 0x98) == 1) {
        iVar2 = FUN_004f6235(this,0);
        if (*(int *)(*(int *)(*(int *)(iVar2 + 0x2c) + 0x270) + 0x60) == 0) goto LAB_004205ca;
      }
      iVar3 = 1;
    }
LAB_004205ca:
    *(int *)(iVar1 + 0x20) = iVar3;
  }
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) goto LAB_00420613;
  FUN_0056f0c0();
  if (local_8 == 0) {
    if (*(int *)(iVar1 + 0x30) != 0) {
      iVar3 = FUN_004f6235(DAT_007992a4,0);
      if (*(int *)(*(int *)(iVar3 + 0x2c) + 0x98) == 1) goto LAB_00420610;
    }
    local_8 = 1;
  }
LAB_00420610:
  *(int *)(iVar1 + 0x2c) = local_8;
LAB_00420613:
  FUN_00499328();
  FUN_00499328();
  return;
}

