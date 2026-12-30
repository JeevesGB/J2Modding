// FUN_0089bfc6 at 0089bfc6

undefined4 __fastcall FUN_0089bfc6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_0053c410(0,param_1 + 0x1d8);
  if (iVar1 != 0) {
    uVar2 = 0x80004005;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return uVar2;
}

