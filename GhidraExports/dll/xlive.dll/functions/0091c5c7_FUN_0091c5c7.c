// FUN_0091c5c7 at 0091c5c7

/* WARNING: Type propagation algorithm not settling */

int __thiscall
FUN_0091c5c7(undefined4 param_1,short *param_2,uint param_3,int param_4,int param_5,int param_6,
            int *param_7,int *param_8)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int local_24 [3];
  undefined4 local_18;
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_8;
  if (((((param_2 != (short *)0x0) && (-1 < param_4)) && (param_5 != 0)) &&
      ((param_6 != 0 && (param_7 != (int *)0x0)))) && (param_8 != (int *)0x0)) {
    local_24[2] = param_3 & 0x20;
    local_18 = param_1;
    do {
      *param_7 = 0;
      *piVar1 = 0;
      local_8 = 0;
      param_8 = (int *)param_2;
      local_10 = (short *)0x0;
      local_24[1] = 0;
      local_14 = 0;
      local_c = 0;
      if (param_5 < 0) {
        param_5 = 0x7fffffff;
      }
      if (param_6 < 0) {
        param_6 = 0x7fffffff;
      }
      if (local_24[2] != 0) {
        param_5 = 1;
      }
      while( true ) {
        psVar2 = (short *)param_8;
        if (((param_5 <= local_8) || (param_8 == (int *)0x0)) ||
           ((*(short *)param_8 == 0 ||
            (iVar3 = param_6 - ((int)param_8 - (int)param_2 >> 1), iVar3 < 1)))) {
          *param_7 = local_8;
          *piVar1 = local_c;
          return 0;
        }
        iVar3 = FUN_0091c109(&param_8,param_3,iVar3,param_4,local_24 + 1,&local_14,&local_10,
                             local_24);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_24[0] != 0) break;
        if (param_8 == (int *)local_10) {
          param_8 = (int *)((int)param_8 + 2);
        }
        else {
          param_8 = (int *)local_10;
        }
        if (local_c < local_14) {
          local_c = local_14;
        }
        local_8 = local_8 + 1;
      }
      param_4 = FUN_0091be54(psVar2,(byte)(param_3 >> 4) & 1,param_3);
    } while( true );
  }
  return -0x7ff8ffa9;
}

