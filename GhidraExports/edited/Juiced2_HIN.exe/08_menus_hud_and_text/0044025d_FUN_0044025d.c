// FUN_0044025d at 0044025d

undefined4 __fastcall FUN_0044025d(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x80);
  iVar1 = FUN_0056a1a0("SL_GAMMA",0);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14c) = *(undefined4 *)(param_1 + 0xc);
  }
  return 1;
}

