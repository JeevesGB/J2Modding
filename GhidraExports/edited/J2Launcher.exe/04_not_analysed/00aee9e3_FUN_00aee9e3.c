// FUN_00aee9e3 at 00aee9e3

void __thiscall FUN_00aee9e3(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_4 - param_2 >> 10;
  if (0x28 < iVar1) {
    iVar2 = (iVar1 + 1) / 8;
    iVar1 = iVar2 * 0x400 + param_2;
    FUN_00aee7f7(param_2,iVar1,iVar2 * 0x800 + param_2);
    FUN_00aee7f7(param_3 + iVar2 * -0x400,param_3,iVar2 * 0x400 + param_3);
    iVar3 = param_4 + iVar2 * -0x400;
    FUN_00aee7f7(param_4 + iVar2 * -0x800,iVar3,param_4);
    FUN_00aee7f7(iVar1,param_3,iVar3);
    return;
  }
  FUN_00aee7f7(param_2,param_3,param_4,param_1);
  return;
}

