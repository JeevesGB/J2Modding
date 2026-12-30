// FUN_0093d175 at 0093d175

undefined4 FUN_0093d175(undefined4 *param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  *param_2 = 0;
  switch(*param_1) {
  case 1:
    *param_2 = 5;
    break;
  case 2:
  case 3:
    *param_2 = 0x21;
    break;
  case 4:
    *param_2 = 0x80;
    break;
  case 5:
    psVar3 = (short *)param_1[1];
    if (psVar3 != (short *)0x0) {
      psVar1 = psVar3 + 1;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      *param_2 = (int)psVar3 - (int)psVar1 >> 1;
    }
    break;
  case 6:
    *param_2 = 10;
    break;
  case 7:
    *param_2 = 0x182;
    break;
  case 8:
    *param_2 = 0x203;
    break;
  case 9:
    *param_2 = 0;
    break;
  default:
    return 0x80300001;
  }
  return 0;
}

