// FUN_0096138b at 0096138b

void FUN_0096138b(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_0095eb05(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}

