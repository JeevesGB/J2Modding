// FUN_00987a26 at 00987a26

undefined4 __thiscall FUN_00987a26(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_0098781f(param_2,0);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = (*DAT_00cc76f6)(*(undefined4 *)(param_1 + 0xc),0);
    uVar2 = FUN_009879b0(iVar1,uVar2);
  }
  return uVar2;
}

