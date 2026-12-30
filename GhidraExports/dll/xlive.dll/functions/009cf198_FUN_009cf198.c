// FUN_009cf198 at 009cf198

bool FUN_009cf198(short *param_1)

{
  short *psVar1;
  short sVar2;
  
  for (; *param_1 == 0x20; param_1 = param_1 + 1) {
  }
  psVar1 = param_1 + 1;
  do {
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (sVar2 != 0);
  return ((int)param_1 - (int)psVar1 >> 1) - 1U < 0x3f;
}

