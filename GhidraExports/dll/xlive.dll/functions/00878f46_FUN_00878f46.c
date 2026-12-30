// FUN_00878f46 at 00878f46

/* WARNING: Removing unreachable block (ram,0x00878f97) */

int FUN_00878f46(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    FUN_0090f5b7(0x8000003);
    iVar1 = FUN_009424db(param_1,extraout_ECX);
    if (-1 < iVar1) {
      iVar1 = -0x7fffbffb;
    }
  }
  return iVar1;
}

