// FUN_008b7b6c at 008b7b6c

void FUN_008b7b6c(undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 1:
    uVar1 = 0xa3;
    break;
  case 2:
    uVar1 = 0xa4;
    break;
  case 3:
    uVar1 = 0x9e;
    break;
  case 4:
    uVar1 = 0x9d;
    break;
  case 5:
    uVar1 = 0xa2;
    break;
  case 6:
    uVar1 = 0xa1;
    break;
  case 7:
    uVar1 = 0x9f;
    break;
  case 8:
    uVar1 = 0xa0;
    break;
  default:
    goto switchD_008b7b7d_default;
  }
  uVar1 = FUN_008a362d(uVar1);
  FUN_008b79e6(0x80004005,3,uVar1);
switchD_008b7b7d_default:
  return;
}

