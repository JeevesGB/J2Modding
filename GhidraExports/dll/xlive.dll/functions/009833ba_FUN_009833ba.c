// FUN_009833ba at 009833ba

void __fastcall FUN_009833ba(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0090b5b0(*(int *)(param_1 + 8));
  }
  FUN_0098309f();
  return;
}

