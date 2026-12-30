// FUN_00879967 at 00879967

void __fastcall FUN_00879967(int param_1)

{
  undefined4 uVar1;
  
  FUN_004fed7a();
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(int *)(param_1 + 0x6c4) < 0) {
      uVar1 = 0x65b;
    }
    else {
      uVar1 = 0;
    }
    FUN_00538718(*(int *)(param_1 + 0x60),uVar1,*(int *)(param_1 + 0x6c4),0);
  }
  return;
}

