// FUN_0089be81 at 0089be81

undefined4 __thiscall FUN_0089be81(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    if (DAT_00a79ac8 == 0) {
      FUN_0044fc25();
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      FUN_00938acc(*(undefined4 *)(param_1 + 4));
      FUN_0093c24b(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x28) = 6;
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 0xd;
      FUN_00898db2(0xd);
      uVar1 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
      FUN_00899d17(*(undefined4 *)(param_1 + 4),uVar1);
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
  }
  *param_3 = 1;
  return 0;
}

