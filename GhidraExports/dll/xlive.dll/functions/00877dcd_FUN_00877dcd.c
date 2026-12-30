// FUN_00877dcd at 00877dcd

undefined4 __thiscall FUN_00877dcd(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00879162(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x1c);
    }
  }
  return 0;
}

