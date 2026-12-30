// FUN_004ca4b9 at 004ca4b9

void __fastcall FUN_004ca4b9(undefined4 param_1)

{
  int in_EAX;
  
  DAT_00798d38 = 5;
  DAT_00798b40 = param_1;
  DAT_00798d34 = in_EAX;
  if ((in_EAX != -0xffff) && (in_EAX != -0x10000)) {
    DAT_00798b44 = 0;
    FUN_004ca680();
    return;
  }
  DAT_00798b44 = 2;
  FUN_004ca720();
  return;
}

