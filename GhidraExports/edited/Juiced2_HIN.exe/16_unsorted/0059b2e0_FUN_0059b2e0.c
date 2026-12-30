// FUN_0059b2e0 at 0059b2e0

void __fastcall FUN_0059b2e0(int param_1)

{
  int local_c;
  
  *(undefined ***)(param_1 + -0x24) = CJETMovieMgr_Base::vftable;
  *(undefined ***)(param_1 + -0x20 + *(int *)(*(int *)(param_1 + -0x20) + 4)) =
       CJETMovieMgr_Base::vftable;
  if (param_1 == 0x24) {
    local_c = 0;
  }
  else {
    local_c = param_1 + -0x20;
  }
  FUN_00599150(local_c + 0x20);
  return;
}

