// FUN_00b2bd74 at 00b2bd74

void FUN_00b2bd74(short *param_1,short *param_2)

{
  short *psVar1;
  
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    psVar1 = param_1 + 1;
    if (*param_2 == 0x27) {
      param_1[1] = *param_2;
      psVar1 = param_1 + 2;
    }
    param_1 = psVar1;
  }
  *param_1 = 0;
  return;
}

