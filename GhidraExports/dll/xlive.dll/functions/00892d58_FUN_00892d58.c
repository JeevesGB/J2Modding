// FUN_00892d58 at 00892d58

void __fastcall FUN_00892d58(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x40c;
  }
  iVar1 = FUN_00891df3(iVar1);
  if (-1 < iVar1) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x40c;
    }
    iVar1 = FUN_00891df3(iVar1);
    if (-1 < iVar1) {
      if (*(int *)(param_1 + 0x460) != 0) {
        iVar1 = FUN_00891df3(param_1 + 0x40c);
      }
      if ((-1 < iVar1) && (*(uint *)(param_1 + 0x434) != 0)) {
        iVar1 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
        *(uint *)(param_1 + 0x434) = (uint)(iVar1 < 0);
      }
    }
  }
  return;
}

