// FUN_00882f15 at 00882f15

int __thiscall FUN_00882f15(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  iVar2 = FUN_00882b65();
  if (-1 < iVar2) {
    iVar2 = FUN_00878f46(*(undefined4 *)(param_1 + 0x11c),param_1 + 0x118);
  }
  FUN_0087ad9a(0);
  uVar3 = FUN_00939ea7(DAT_00a7900c[0x1b7],0x5e);
  FUN_0087adab(uVar3);
  uVar3 = FUN_00939ea7(DAT_00a7900c[0x1b7],0xf);
  FUN_0087adbc(uVar3);
  if (iVar1 != 0) {
    FUN_00882df2(iVar1,0);
  }
  (**(code **)(*DAT_00a7900c + 4))(5);
  return iVar2;
}

