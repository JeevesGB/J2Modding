// FUN_00937268 at 00937268

int __fastcall FUN_00937268(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = FUN_009371cd();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_009371fa();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 4);
  return param_1;
}

