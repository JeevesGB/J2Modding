// FUN_0041ada1 at 0041ada1

void FUN_0041ada1(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004f61f2(DAT_007992a4);
  if (iVar1 == 1) {
    iVar1 = FUN_00401564(*(uint *)(*(int *)(param_1 + 0x10) + 0x50));
    if ((iVar1 != 0) &&
       (iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38), 3.2 < *(float *)(iVar1 + 0x18))) {
      *(undefined4 *)(iVar1 + 0x18) = 0x404ccccd;
    }
  }
  return;
}

