// FUN_00916b13 at 00916b13

undefined4 __fastcall FUN_00916b13(int param_1)

{
  int extraout_ECX;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x20) < 1) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 1;
    }
    FUN_00916903(*(undefined4 *)(param_1 + 0x14),uVar1);
    *(undefined4 *)(extraout_ECX + 0x38) = 0;
    *(undefined4 *)(extraout_ECX + 0x50) = 1;
    param_1 = extraout_ECX;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) {
    FUN_0091163f(0,1);
  }
  return 0;
}

