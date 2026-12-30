// FUN_004154ab at 004154ab

undefined4 FUN_004154ab(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *this;
  
  if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
    iVar1 = *(int *)(param_1 + 0x66c);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x328) != 2)) {
      uVar2 = *(undefined4 *)((int)DAT_007992a4 + 0x34);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x334);
    }
  }
  else {
    iVar1 = FUN_004f6235(DAT_007992a4,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_004f6235(this,param_2);
      uVar2 = *(undefined4 *)(iVar1 + 0x2c);
    }
  }
  return uVar2;
}

