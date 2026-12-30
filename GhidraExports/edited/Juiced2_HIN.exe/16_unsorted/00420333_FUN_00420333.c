// FUN_00420333 at 00420333

void FUN_00420333(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = param_2;
  iVar4 = DAT_007a08e8;
  *(int *)(*(int *)(DAT_007a08e8 + 0x20) + 0xac) = param_2;
  if (param_2 == 0) {
    if ((*(int *)(iVar4 + 0x3ac) == 0) &&
       (FUN_00401a39(), iVar4 = DAT_007a08e8, -1 < *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c)))
    {
      FUN_00401a39();
      iVar4 = DAT_007a08e8;
    }
  }
  else {
    FUN_00417cd4();
    iVar4 = DAT_007a08e8;
    if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
      FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) +
                             *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) * 4));
      iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c);
      iVar4 = DAT_007a08e8;
      if (-1 < iVar2) {
        FUN_00401917(*(uint **)(*(int *)(DAT_007a08e8 + 0x3f0) + iVar2 * 4));
        iVar4 = DAT_007a08e8;
      }
    }
  }
  if (*(int *)(iVar4 + 0x74) != 0) {
    FUN_0040392a(iVar4,iVar1);
    iVar4 = DAT_007a08e8;
  }
  if (param_3 != 0) {
    if (*(int *)(iVar4 + 0x68) != 0) {
      FUN_004022c6(iVar4,iVar1);
      iVar4 = DAT_007a08e8;
    }
    if (*(int *)(iVar4 + 0x70) != 0) {
      FUN_0040392a(iVar4,iVar1);
      iVar4 = DAT_007a08e8;
    }
  }
  if ((*(int *)(param_1 + 0x44) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  if (iVar2 != iVar1) {
    if (*(int *)(iVar4 + 0x6c) != 0) {
      FUN_0040392a(iVar4,iVar1);
      iVar4 = DAT_007a08e8;
    }
    if (*(int *)(iVar4 + 0x54) != 0) {
      *(int *)(*(int *)(iVar4 + 0x54) + 0xc) = iVar1;
    }
    piVar3 = *(int **)(iVar4 + 0x3a0);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
    }
    piVar3 = FUN_00688ef0(piVar3,&param_3);
    param_2 = CONCAT13(*piVar3 != 0,(undefined3)param_2);
    this = extraout_ECX;
    if (param_3 != 0) {
      FUN_0056f0d0();
      this = extraout_ECX_00;
    }
    if (param_2._3_1_ != '\0') {
      FUN_00688ef0(this,&param_2);
      if (DAT_007a1020 != (int *)0x0) {
        if (iVar1 == 0) {
          (**(code **)(*DAT_007a1020 + 0xc4))();
        }
        else {
          (**(code **)(*DAT_007a1020 + 0xc0))();
        }
      }
      if (param_2 != 0) {
        FUN_0056f0d0();
      }
    }
    piVar3 = (int *)FUN_0052c712();
    (**(code **)(*piVar3 + 4))(iVar1);
    iVar4 = DAT_007a08e8;
  }
  if ((*(int *)(iVar4 + 0x78) != 0) &&
     (piVar3 = *(int **)(*(int *)(iVar4 + 0x78) + 0x28), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x30))(iVar1);
  }
  if (iVar1 == 0) {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = 0;
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x70) = uVar5;
  if (param_4 == 0) {
    *(int *)(param_1 + 0x40) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x44) = iVar1;
  }
  return;
}

