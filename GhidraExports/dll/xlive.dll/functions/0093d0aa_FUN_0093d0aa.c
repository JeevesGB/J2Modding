// FUN_0093d0aa at 0093d0aa

undefined4 FUN_0093d0aa(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*param_2) {
  case 1:
    FUN_0093cf08(param_1,param_2[1]);
    break;
  case 2:
    FUN_0093cf28(param_1,param_2[1]);
    break;
  case 3:
    FUN_0093cf48(param_1,param_2[1]);
    break;
  case 4:
    FUN_0093cf68(param_1,param_2[1]);
    break;
  case 5:
    uVar1 = FUN_0093cfa8(param_1,param_2[1]);
    break;
  case 6:
    FUN_0093cf88(param_1,param_2[1]);
    break;
  case 7:
    FUN_0093d019(param_1,param_2 + 1);
    break;
  case 8:
    FUN_0093d03e(param_1,param_2 + 1);
    break;
  case 9:
    FUN_0093d064(param_1,param_2[1]);
    break;
  default:
    uVar1 = 0x80300001;
  }
  return uVar1;
}

