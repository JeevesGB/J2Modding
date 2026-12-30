// FUN_009cc76e at 009cc76e

void __fastcall FUN_009cc76e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_0093896f(*(int *)(param_1 + 0x10));
    uVar2 = FUN_00889e93(uVar1);
    FUN_009cc5e7(uVar1,uVar2);
    return;
  }
  FUN_0088f1f8(*(undefined4 *)(param_1 + 0xc));
  return;
}

