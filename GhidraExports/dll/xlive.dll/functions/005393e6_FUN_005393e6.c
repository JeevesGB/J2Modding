// FUN_005393e6 at 005393e6

uint FUN_005393e6(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  switch(param_1) {
  case 0x26001:
    FUN_0055a6c4(*param_2,param_2[1],param_2[2],param_2[3]);
    break;
  case 0x26002:
    uVar2 = FUN_0055a6f7(*param_2);
    break;
  case 0x26003:
    uVar2 = FUN_0055a721(*param_2,param_2 + 2);
    break;
  case 0x26004:
    uVar2 = FUN_0055a76e(*param_2,param_2 + 2);
    break;
  default:
    uVar2 = 0x8000ffff;
    break;
  case 0x26006:
    uVar2 = FUN_005391e2(*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6])
    ;
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
    break;
  case 0x26008:
    uVar2 = FUN_0055a809(*param_2,param_2 + 2);
    break;
  case 0x26009:
    uVar2 = FUN_0055a836(*param_2,param_2 + 2);
    break;
  case 0x2600a:
    uVar2 = FUN_0055a863(*param_2);
    break;
  case 0x2600b:
    uVar2 = FUN_0055a88d(*param_2);
  }
  if (param_3 != 0) {
    if ((int)uVar2 < 0) {
      uVar1 = 0x65b;
    }
    else {
      uVar1 = 0;
    }
    FUN_00538718(param_3,uVar1,uVar2,0);
    uVar2 = 0;
  }
  return uVar2;
}

