// FUN_008975b6 at 008975b6

void __fastcall FUN_008975b6(int param_1)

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
      if (*(int *)(param_1 + 0x470) != 0) {
        iVar1 = FUN_00891df3(param_1 + 0x40c);
      }
      if ((-1 < iVar1) && (*(uint *)(param_1 + 0x43c) != 0)) {
        iVar1 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
        *(uint *)(param_1 + 0x43c) = (uint)(iVar1 < 0);
      }
    }
  }
  return;
}

