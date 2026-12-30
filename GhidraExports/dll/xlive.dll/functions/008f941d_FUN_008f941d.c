// FUN_008f941d at 008f941d

void __thiscall FUN_008f941d(int param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_008f0cd4(param_1);
  if (*(int *)(param_1 + 0x44c) == 0) {
    FUN_008f15a5();
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0xa20) + 0x330) = param_2;
    memcpy((void *)(*(int *)(param_1 + 0xa20) + 0x334),param_3,param_4);
    uVar1 = *(undefined4 *)(param_1 + 0x44c);
    iVar2 = FUN_008f6199(uVar1);
    if (iVar2 != 0) {
      FUN_008f8b22(((iVar2 - param_1) + -0x120 >> 7) + 1,uVar1);
    }
    FUN_008f15a5();
  }
  return;
}

