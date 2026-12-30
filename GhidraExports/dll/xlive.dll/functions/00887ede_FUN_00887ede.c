// FUN_00887ede at 00887ede

void __thiscall FUN_00887ede(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == param_1 + 0xb38) {
    FUN_0087d02c(1);
    iVar1 = *(int *)(param_1 + 0x2ccc);
    if ((((iVar1 == 4) || (iVar1 == 0xe)) || (iVar1 == 7)) || ((iVar1 == 10 || (iVar1 == 0x15)))) {
      FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    }
    else if (iVar1 == 0x14) {
      FUN_004fed25(0);
    }
    else {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
      FUN_00879f08(*(undefined4 *)(param_1 + 4),param_3);
    }
  }
  else {
    FUN_0087d02c(1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
    if ((*(int *)(param_1 + 0xb4) == 3) && (*(short *)(param_1 + 0x8c) == 0)) {
      uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x23);
      FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4),uVar2);
    }
  }
  return;
}

