// FUN_00968d49 at 00968d49

undefined4 FUN_00968d49(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00936e15(0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00968b00(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 8));
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

