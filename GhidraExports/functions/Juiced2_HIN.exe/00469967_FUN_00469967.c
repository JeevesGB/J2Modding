// FUN_00469967 at 00469967

undefined4 __fastcall FUN_00469967(int param_1)

{
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(param_1 + 0xc);
  FUN_0042a6cb(&local_8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}

