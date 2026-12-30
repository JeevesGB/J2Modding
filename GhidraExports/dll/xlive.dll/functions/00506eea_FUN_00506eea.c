// FUN_00506eea at 00506eea

int __fastcall FUN_00506eea(int param_1)

{
  int iVar1;
  undefined1 local_18 [20];
  
  iVar1 = FUN_00920133(*(undefined4 *)(param_1 + 0xc),0xff000000);
  if (-1 < iVar1) {
    FUN_004ffde3(*(undefined4 *)(param_1 + 0xc),0xffffffff,1);
    FUN_009424db(*(undefined4 *)(param_1 + 8),local_18);
    FUN_00920154(*(undefined4 *)(param_1 + 0xc));
    FUN_009201a7(*(undefined4 *)(param_1 + 0xc),0,0,0);
    iVar1 = 0;
  }
  return iVar1;
}

