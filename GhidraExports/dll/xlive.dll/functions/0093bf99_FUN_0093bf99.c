// FUN_0093bf99 at 0093bf99

int FUN_0093bf99(int param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 local_8;
  
  iVar2 = param_2;
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_4 = 0;
  iVar1 = FUN_00967d98(param_2);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar2 = -0x7fcfffee;
      goto LAB_0093bfe3;
    }
    local_8 = 0;
    iVar2 = FUN_00967e09(&local_8,param_1,iVar2);
    if (iVar2 < 0) {
      FUN_00936e40(local_8);
      goto LAB_0093bfe3;
    }
    iVar2 = FUN_00937168(local_8);
    FUN_00936e40(local_8);
  }
  else {
    iVar2 = FUN_00937168(iVar2);
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    param_2 = 0;
    iVar2 = FUN_00946e41(0,&param_2,0,param_5);
    if (-1 < iVar2) {
      param_1 = 0;
      FUN_00938d27(param_2,&param_1);
      iVar2 = param_1;
      if (param_1 != 0) {
        do {
          iVar1 = param_1;
          uVar5 = DAT_00ab6118;
          uVar3 = FUN_0093eb98(param_1);
          iVar4 = FUN_0093eb31(uVar3,uVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_0093eb98(iVar4);
            param_1 = 0;
            FUN_00938da7(iVar1,&param_1);
            if ((iVar1 != iVar2) || (param_1 != 0)) {
              FUN_00939051(iVar1,&param_1);
            }
            goto LAB_0093c0be;
          }
          FUN_00938da7(iVar1,&param_1);
        } while (param_1 != 0);
        iVar4 = 0;
LAB_0093c0be:
        if (iVar4 != 0) {
          iVar2 = FUN_00937c32(iVar4,0);
          iVar1 = param_2;
          if (-1 < iVar2) {
            FUN_00938bf4(1);
            FUN_00938cbc(iVar4);
            FUN_00945542(param_2);
            param_2 = 0;
            FUN_00938bf4(0);
            iVar2 = FUN_0093b790(iVar4,param_3);
            iVar1 = iVar4;
            if (-1 < iVar2) {
              if ((param_5 & 2) != 0) {
                FUN_0090f5b7(0x29);
                FUN_009455de(iVar4,extraout_ECX);
              }
              *param_4 = iVar4;
              FUN_00937150();
              return 0;
            }
          }
          FUN_00945542(iVar1);
          goto LAB_0093bfe3;
        }
      }
      FUN_00945542(param_2);
      iVar2 = -0x7fcffff6;
    }
  }
LAB_0093bfe3:
  FUN_00937150();
  return iVar2;
}

