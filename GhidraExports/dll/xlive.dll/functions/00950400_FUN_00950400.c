// FUN_00950400 at 00950400

undefined4 __thiscall FUN_00950400(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093a0ae(0xff);
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x118) == 0)) {
    uVar2 = FUN_0094e11c((*(int *)(*(int *)(param_2 + 0x10) + 8) / 0x78) * -3);
    *(undefined4 *)(param_2 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 1;
  }
  return 0;
}

