// FUN_004e4a75 at 004e4a75

undefined4 __fastcall FUN_004e4a75(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056a1a0("menu",0);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    FUN_00558c20(iVar1,1);
  }
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return 1;
}

