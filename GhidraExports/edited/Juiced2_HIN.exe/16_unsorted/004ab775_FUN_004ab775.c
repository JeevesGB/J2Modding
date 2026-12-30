// FUN_004ab775 at 004ab775

void FUN_004ab775(int param_1)

{
  int iVar1;
  undefined4 *unaff_EDI;
  int local_18;
  int local_14;
  undefined4 local_10;
  
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  unaff_EDI[1] = *unaff_EDI;
  FUN_004aaae4(&local_18);
  param_1 = 0;
  iVar1 = local_14 - local_18 >> 2;
  if (0 < iVar1) {
    do {
      FUN_0042a6cb(&param_1);
      param_1 = param_1 + 1;
    } while (param_1 < iVar1);
  }
  FUN_004c1cd5((undefined4 *)*unaff_EDI,(undefined4 *)unaff_EDI[1]);
  if (local_18 != 0) {
    FUN_0056e3b0(local_18);
  }
  return;
}

