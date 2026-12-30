// FUN_009c63be at 009c63be

uint FUN_009c63be(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  
  cVar3 = (-(param_4 != 0) & 6U) + 4;
  *param_2 = 0;
  *param_3 = 0;
  FUN_00542bcd(cVar3,0,0,0,param_1,0,param_3,0);
  if (*param_3 == 0) {
    uVar2 = 0x80004005;
  }
  else {
    iVar1 = FUN_00543191(*param_3);
    *param_2 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = FUN_00542bcd(cVar3,0,0,0,param_1,iVar1,param_3,0);
      if (uVar2 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_005431b5(*param_2);
        *param_2 = 0;
        if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
      }
    }
  }
  return uVar2;
}

