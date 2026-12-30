// FUN_0052b5ed at 0052b5ed

undefined4 __fastcall FUN_0052b5ed(int param_1)

{
  int iVar1;
  undefined4 uStack00000004;
  
  iVar1 = FUN_0056a1a0("MESSAGE1",0);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar1 != 0) {
    uStack00000004 = 1;
    FUN_0047f22c(iVar1 + 0x5c);
  }
  return 1;
}

