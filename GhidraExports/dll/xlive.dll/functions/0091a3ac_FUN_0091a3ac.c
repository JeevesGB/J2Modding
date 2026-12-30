// FUN_0091a3ac at 0091a3ac

int __thiscall FUN_0091a3ac(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00918a19(*(undefined4 *)(param_1 + 0x34));
  iVar1 = FUN_0055efa6();
  if (param_2 < -iVar1) {
    iVar1 = 0;
  }
  else {
    FUN_00918a19(*(undefined4 *)(param_1 + 0x34));
    iVar1 = FUN_0055efc2();
    iVar1 = iVar1 + param_2;
  }
  return iVar1;
}

