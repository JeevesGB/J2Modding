// FUN_00506ea1 at 00506ea1

int __fastcall FUN_00506ea1(int param_1)

{
  int iVar1;
  undefined1 local_18 [20];
  
  iVar1 = FUN_00920112(*(undefined4 *)(param_1 + 0xc),0xff000000);
  if (-1 < iVar1) {
    FUN_00506d11(*(undefined4 *)(param_1 + 0xc),0xffffffff,1);
    FUN_009424db(*(undefined4 *)(param_1 + 8),local_18);
    FUN_00921609(*(undefined4 *)(param_1 + 0xc));
    iVar1 = 0;
  }
  return iVar1;
}

