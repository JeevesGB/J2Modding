// FUN_0089ba3a at 0089ba3a

undefined4 __thiscall FUN_0089ba3a(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x34) == 0)) {
    iVar1 = FUN_00899cf3();
    if (iVar1 != 0) {
      iVar1 = *(int *)(DAT_00a79abc + 0x68);
      if ((iVar1 == 7) || (iVar1 == 8)) {
        FUN_0089b6b4(0);
      }
      else if (iVar1 == 6) {
        *(undefined4 *)(param_1 + 0x28) = 0xd;
        FUN_00898db2(0xd);
        uVar2 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
        FUN_00899d17(*(undefined4 *)(param_1 + 4),uVar2);
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      else if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 5)) || (iVar1 == 4)) {
        FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
        FUN_00938acc(*(undefined4 *)(param_1 + 4));
        FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x28) = 6;
      }
    }
  }
  *param_3 = 1;
  return 0;
}

