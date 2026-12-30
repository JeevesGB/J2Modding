// FUN_00777dac at 00777dac

uint __fastcall FUN_00777dac(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  
  while ((*param_1 != 0 && (iVar2 = _isspace((uint)*param_1), iVar2 != 0))) {
    param_1 = param_1 + 1;
  }
  pbVar1 = param_1;
  if (*param_1 == 0) {
    return 0;
  }
  do {
    pbVar3 = pbVar1;
    pbVar1 = pbVar3 + 1;
  } while (*pbVar3 != 0);
  pbVar3 = pbVar3 + -1;
  if (pbVar3 != param_1) {
    do {
      iVar2 = _isspace((uint)*pbVar3);
      if (iVar2 == 0) break;
      pbVar3 = pbVar3 + -1;
    } while (pbVar3 != param_1);
    if (param_1 != pbVar3) {
      pbVar3[1] = 0;
    }
  }
  return -(uint)(*param_1 != 0) & (uint)param_1;
}

