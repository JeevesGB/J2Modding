// FUN_00599150 at 00599150

void __fastcall FUN_00599150(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x20 + *(int *)(*(int *)(param_1 + -0x20) + 4)) =
       IJETMovieMgr::vftable;
  FUN_00599640((int *)(param_1 + -0x1c));
  FUN_0040c332((int *)(param_1 + -8));
  FUN_0040c353();
  FUN_00599640((int *)(param_1 + -0x1c));
  iVar1 = *(int *)(param_1 + -0x1c);
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  return;
}

