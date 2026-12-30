// FUN_009b4bc9 at 009b4bc9

undefined4 __thiscall FUN_009b4bc9(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x14) == 0) && ((*(byte *)(param_1 + 0x364) & 1) == 0)) {
    iVar1 = FUN_009b2b47(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
    if (iVar1 != 0) {
      iVar1 = FUN_009b2aec();
      if (iVar1 == *(int *)(param_1 + 0x160)) {
        uVar2 = FUN_009b2ac2();
        FUN_009b3105(uVar2);
      }
    }
  }
  return 0;
}

