// FUN_008fc54b at 008fc54b

void FUN_008fc54b(undefined4 param_1,int param_2,undefined4 param_3,short *param_4,uint param_5,
                 undefined4 param_6)

{
  short sVar1;
  int iVar2;
  
  if ((3 < param_5) && (iVar2 = FUN_008fe88e(param_4,param_5), iVar2 != 0)) {
    sVar1 = *param_4;
    if ((sVar1 == 0x5800) ||
       ((((sVar1 == 0x5801 || (sVar1 == 0x580a)) || (sVar1 == 0x580b)) ||
        ((sVar1 == 0x580e || (sVar1 == 0x580f)))))) {
      FUN_008fb7be(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else if ((param_2 == 0) || ((short)param_3 == 0)) {
      if (sVar1 == 0x580d) {
        FUN_008ff247(param_1,param_4,param_5,param_6);
      }
    }
    else if (sVar1 == 0x5803) {
      FUN_008fafa4(param_1,param_2,param_3,param_4,param_5);
    }
    else if ((sVar1 == 0x580c) || (sVar1 == 0x5810)) {
      FUN_008fa2ad(param_1,param_2,param_3,param_4,param_5);
    }
    else if (sVar1 == 0x5809) {
      FUN_008fb371(param_1,param_2,param_3,param_4,param_5);
    }
    else if ((sVar1 == 0x5806) || (sVar1 == 0x5811)) {
      FUN_00900979(param_1,param_2,param_3,param_4,param_5);
    }
    else if (sVar1 == 0x5807) {
      FUN_009014d8(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

