// FUN_008bd4c7 at 008bd4c7

void __fastcall FUN_008bd4c7(int param_1)

{
  undefined4 uVar1;
  
  FUN_004fed7a();
  if (*(int *)(param_1 + 0x264) != 0) {
    if (*(int *)(param_1 + 100) < 0) {
      uVar1 = 0x65b;
    }
    else {
      uVar1 = 0;
    }
    FUN_00538718(*(int *)(param_1 + 0x264),uVar1,*(int *)(param_1 + 100),0);
  }
  return;
}

