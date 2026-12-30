// FUN_0077f99a at 0077f99a

int FUN_0077f99a(byte *param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (param_3 != 0) {
      while ((*param_1 != 0 && (iVar3 = _isspace((uint)*param_1), iVar3 != 0))) {
        param_1 = param_1 + 1;
      }
    }
    pbVar2 = (byte *)FUN_005da430(param_1,param_2);
    if ((pbVar2 == param_1) || (*param_1 == 0)) {
      pbVar4 = (byte *)0x0;
      param_1 = (byte *)0x0;
    }
    else {
      pbVar1 = param_1;
      pbVar4 = pbVar2;
      if (pbVar2 == (byte *)0x0) {
        do {
          pbVar4 = pbVar1;
          pbVar1 = pbVar4 + 1;
        } while (*pbVar4 != 0);
      }
      pbVar4 = pbVar4 + -1;
      if (param_3 != 0) {
        while (iVar3 = _isspace((uint)*pbVar4), iVar3 != 0) {
          pbVar4 = pbVar4 + -1;
        }
      }
      pbVar4 = pbVar4 + (1 - (int)param_1);
    }
    iVar3 = (*param_4)(param_1,pbVar4,param_5);
    if (iVar3 < 1) break;
    if (pbVar2 == (byte *)0x0) {
      return 1;
    }
    param_1 = pbVar2 + 1;
  }
  return iVar3;
}

