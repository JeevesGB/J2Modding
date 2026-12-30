// FUN_005ccda0 at 005ccda0

void __fastcall FUN_005ccda0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  while ((uVar1 & 0xfffffffc) != 0) {
    FUN_005ce470(param_1,**(undefined4 **)(param_1 + 8));
    uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
  }
  return;
}

