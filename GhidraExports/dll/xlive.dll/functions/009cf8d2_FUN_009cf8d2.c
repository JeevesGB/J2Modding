// FUN_009cf8d2 at 009cf8d2

int FUN_009cf8d2(undefined4 param_1,uint param_2)

{
  bool bVar1;
  
  switch(param_1) {
  case 0:
  case 6:
    bVar1 = param_2 < 8;
    break;
  case 1:
  case 3:
  case 0xb:
    bVar1 = param_2 < 0xd;
    break;
  case 2:
  case 4:
    bVar1 = param_2 < 0xc;
    break;
  case 5:
  case 7:
  case 9:
    bVar1 = param_2 < 6;
    break;
  case 8:
    bVar1 = param_2 < 4;
    break;
  case 10:
    bVar1 = param_2 < 0x50;
    break;
  case 0xc:
  case 0xd:
    bVar1 = param_2 < 3;
    break;
  default:
    return 1;
  }
  return 1 - (uint)bVar1;
}

