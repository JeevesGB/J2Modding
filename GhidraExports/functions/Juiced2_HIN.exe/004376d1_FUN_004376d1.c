// FUN_004376d1 at 004376d1

void __fastcall FUN_004376d1(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    bVar1 = FUN_004f5612();
    iVar2 = CONCAT31(extraout_var,bVar1);
    if ((*(int *)(*(int *)(DAT_007a08e8 + 900) + 0x6c) != 0) ||
       (*(int *)(DAT_007a08e8 + 0x414) != 0)) {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      FUN_004370e8(param_1);
    }
    else {
      FUN_00437324(param_1);
    }
    *(undefined4 *)(param_1 + 0x4c) = 1;
  }
  return;
}

