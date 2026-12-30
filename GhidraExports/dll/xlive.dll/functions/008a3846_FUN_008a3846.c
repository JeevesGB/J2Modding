// FUN_008a3846 at 008a3846

undefined4 __thiscall FUN_008a3846(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a20e4(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_008a2109(param_2);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x7f4);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x7f0);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x7ec);
  }
  return uVar2;
}

