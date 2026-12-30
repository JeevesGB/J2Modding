// FUN_00905a98 at 00905a98

undefined4 __thiscall FUN_00905a98(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00904fcd(*(undefined4 *)(param_2 + 8));
  iVar2 = FUN_00904ae6(param_2,*(undefined4 *)(param_2 + 0x68),*(undefined2 *)(param_2 + 0x6e),
                       *(undefined2 *)(param_2 + 0x6c),0,0,0x3c,param_1,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0x80072747;
  }
  else {
    FUN_0090582e(param_2,iVar2,0x11,0);
    uVar1 = 0;
  }
  return uVar1;
}

