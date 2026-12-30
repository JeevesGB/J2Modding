// FUN_004ca4fc at 004ca4fc

undefined4 __fastcall FUN_004ca4fc(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (((param_1 < DAT_00798b40) && (1 < DAT_00798b40)) ||
     (((DAT_00798b40 - DAT_00798d38) + 0xf < param_1 && (DAT_00798b40 < DAT_00798cb0 - 0xe)))) {
    if (DAT_00798d38 < 0xf) {
      uVar1 = 0xf - DAT_00798d38 >> 1;
    }
    else {
      uVar1 = 0;
    }
    if ((uVar1 < param_1) && (0xf < DAT_00798cb0)) {
      if ((DAT_00798cb0 - 0xe) + uVar1 < param_1) {
        DAT_00798b40 = DAT_00798cb0 - 0xe;
      }
      else {
        DAT_00798b40 = param_1 - uVar1;
      }
    }
    else {
      DAT_00798b40 = 1;
    }
    if (DAT_00798b44 == 1) {
      FUN_004ca5b8();
    }
    else if (DAT_00798b44 == 2) {
      FUN_004ca720();
    }
    else {
      FUN_004ca680();
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

