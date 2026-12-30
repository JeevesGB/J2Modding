// FUN_008aad4c at 008aad4c

void FUN_008aad4c(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_008aabd7(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}

