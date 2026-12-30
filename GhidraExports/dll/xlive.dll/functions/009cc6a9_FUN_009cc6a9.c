// FUN_009cc6a9 at 009cc6a9

int __fastcall FUN_009cc6a9(int param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  iVar1 = FUN_0093e754(*(undefined4 *)(param_1 + 0xc),L"AllowedChars",&local_8);
  if (-1 < iVar1) {
    FUN_0093ce6c(local_1c);
    FUN_0093cfa8(local_1c,&DAT_0048dd18);
    iVar1 = FUN_00942338(*(undefined4 *)(param_1 + 0xc),local_8,0,local_1c);
    FUN_0093d24e(local_1c);
  }
  return iVar1;
}

