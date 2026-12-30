// FUN_004ca8ae at 004ca8ae

void FUN_004ca8ae(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x2b4);
  if (iVar1 == 0) {
    iVar3 = 3;
  }
  else {
    iVar3 = (param_1 != 0) + 5;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x270);
  if ((iVar1 == 0) || (*(int *)(iVar2 + 0x26c) != 6)) {
    FUN_0048f065((int *)(iVar2 + 0x268),iVar3);
  }
  return;
}

