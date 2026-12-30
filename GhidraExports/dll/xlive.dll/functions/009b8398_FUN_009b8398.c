// FUN_009b8398 at 009b8398

void FUN_009b8398(uint param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  
  if ((param_2 < (uint)param_3[3]) ||
     ((param_2 <= (uint)param_3[3] && (param_1 <= (uint)param_3[2])))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  param_3[2] = param_1;
  param_3[3] = param_2;
  if (bVar1) {
    FUN_009b2c60(*param_3);
  }
  else {
    FUN_009b80cb(*param_3);
  }
  return;
}

