// FUN_008b2df1 at 008b2df1

void __thiscall FUN_008b2df1(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0x2e);
  iVar2 = FUN_008a20e4(uVar1);
  if ((iVar2 == 0) && (iVar2 = FUN_008a2109(uVar1), iVar2 == 0)) {
    FUN_008b2c1f();
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    iVar2 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  }
  FUN_008b17e1(*(undefined4 *)(param_1 + 4),param_2 + 0xe,param_2 + 0x1e,
               *(undefined4 *)(param_2 + 0x2e),iVar2);
  return;
}

