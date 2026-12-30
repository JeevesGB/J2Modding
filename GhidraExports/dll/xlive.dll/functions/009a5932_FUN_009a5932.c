// FUN_009a5932 at 009a5932

int FUN_009a5932(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 <= (uint)param_2[8]) {
    uVar1 = param_2[8] - param_3;
    uVar3 = param_4;
    if (uVar1 <= param_4) {
      uVar3 = uVar1;
    }
    if (uVar3 != 0) {
      FUN_009a58bd(param_1,*param_2 + param_3,uVar3);
      param_4 = param_4 - uVar3;
      param_3 = param_3 + uVar3;
    }
    if (param_4 == 0) {
      return 0;
    }
  }
  if (param_2[0xc] == 0) {
    return -0x3ffffff3;
  }
  if (param_4 == 0) {
    return 0;
  }
  do {
    uVar3 = param_2[10];
    if (((uVar3 != 0) && ((uint)param_2[0xb] <= param_3)) &&
       (uVar1 = param_3 - param_2[0xb], uVar1 < uVar3)) {
      uVar4 = param_4;
      if (uVar3 - uVar1 <= param_4) {
        uVar4 = uVar3 - uVar1;
      }
      FUN_009a58bd(param_1,param_2[9] + uVar1,uVar4);
      param_4 = param_4 - uVar4;
      if (param_4 == 0) {
        return 0;
      }
      param_3 = param_3 + uVar4;
    }
    iVar2 = (*(code *)param_2[0xc])(param_2[0xd],param_3,param_2 + 0xb,param_2 + 9,param_2 + 10);
    if (iVar2 < 0) {
      return iVar2;
    }
  } while( true );
}

