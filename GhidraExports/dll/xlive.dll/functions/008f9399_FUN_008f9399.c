// FUN_008f9399 at 008f9399

void __thiscall FUN_008f9399(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_008f0cd4(param_1);
  if (*(int *)(param_1 + 0x44c) != 0) {
    if (param_3 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xa20) + 0x330) = 0;
      uVar1 = *(undefined4 *)(param_1 + 0x44c);
      iVar2 = FUN_008f6199(uVar1);
      if (iVar2 != 0) {
        FUN_008f8adb(((iVar2 - param_1) + -0x120 >> 7) + 1,uVar1,param_2);
      }
    }
    if (*(int *)((int)*(void **)(param_1 + 0xa20) + 4) == param_2) {
      memset(*(void **)(param_1 + 0xa20),0,0x32c);
    }
  }
  FUN_008f15a5();
  return;
}

