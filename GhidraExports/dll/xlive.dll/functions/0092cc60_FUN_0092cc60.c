// FUN_0092cc60 at 0092cc60

undefined4 __fastcall FUN_0092cc60(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar1 = FUN_00936e15(0x80);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00921c60();
    }
    *(int *)(param_1 + 0x48) = iVar1;
    if (iVar1 == 0) {
      return 0x8007000e;
    }
    *(int *)(iVar1 + 0x60) = param_1;
  }
  return 0;
}

