// FUN_004f2806 at 004f2806

undefined4 __fastcall FUN_004f2806(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[6] != 0) {
    if (param_1[8] == 0) {
      return 0x8004bb28;
    }
    uVar1 = FUN_008d7f3e(param_1[2]);
    param_1[2] = uVar1;
    uVar1 = FUN_008d7f3e(param_1[1]);
    param_1[1] = uVar1;
    uVar1 = FUN_008d7f3e(*param_1);
    param_1[8] = 0;
    *param_1 = uVar1;
  }
  return 0;
}

