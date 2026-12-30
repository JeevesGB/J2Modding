// FUN_009cc4cb at 009cc4cb

void __thiscall FUN_009cc4cb(int param_1,undefined4 *param_2,int param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  if (((param_2 != (undefined4 *)0x0) && (param_3 != 0)) && (param_4 != (short *)0x0)) {
    psVar2 = param_4;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    if ((uint)((int)psVar2 - (int)(param_4 + 1) >> 1) < 4) {
      for (iVar3 = 6; psVar2 = param_4, iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_2 = 0;
        param_2 = param_2 + 1;
      }
    }
    else {
      FUN_009cf539(param_2,param_4,4);
      psVar2 = param_4 + 3;
    }
    FUN_009cf539(param_3,psVar2,0xc);
    FUN_009cf539(param_1 + 0xa0,param_4,0x17);
  }
  return;
}

