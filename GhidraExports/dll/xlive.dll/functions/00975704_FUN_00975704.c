// FUN_00975704 at 00975704

void FUN_00975704(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  
  *(short **)(param_1 + 2) = param_2;
  if (param_2 == (short *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    sVar2 = 0;
    sVar1 = *param_2;
    while (sVar1 != 0) {
      param_2 = param_2 + 1;
      sVar2 = sVar2 + 2;
      sVar1 = *param_2;
    }
    *param_1 = sVar2;
    param_1[1] = sVar2 + 2;
  }
  return;
}

