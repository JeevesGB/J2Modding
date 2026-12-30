// FUN_009504d2 at 009504d2

int __fastcall FUN_009504d2(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 200) != 0) {
    iVar1 = FUN_0094d008(param_1 + 4);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xcc) != 0) {
      FUN_0094d3f9(1);
    }
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    FUN_0094bf87();
    FUN_0094fcbd(*(undefined4 *)(param_1 + 0xd4),0);
  }
  return 0;
}

