// FUN_0093c4c9 at 0093c4c9

int FUN_0093c4c9(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 local_1c [20];
  int local_8;
  
  if (((((byte)param_4 < 4) || ((byte)param_4 == 0xff)) || ((byte)param_4 == 0xfe)) ||
     ((byte)param_4 == 0xfd)) {
    if ((param_1 == 0) || (param_3 == 0)) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      uVar3 = FUN_0093eb98(param_1);
      uVar4 = FUN_0093eb98(param_3);
      if ((byte)param_4 == -3) {
        uVar1 = FUN_0093b12a(uVar3);
        param_4 = CONCAT31(param_4._1_3_,uVar1);
      }
      FUN_00937ac0(uVar4);
      FUN_009424db(uVar3,local_1c);
      if (local_8 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_0089f00a(local_8,uVar3);
        if (iVar2 == 0) {
          FUN_00938acc(uVar3);
          param_1 = 0;
          FUN_00938ce7(local_8,&param_1);
          if (param_1 == 0) {
            FUN_00938ce7(uVar3,&param_1);
            if (param_1 == 0) {
              return -0x7fcffff5;
            }
            FUN_00938da7(uVar3,&param_3);
            iVar2 = FUN_00938e27(param_1,local_8,uVar3,param_3);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          FUN_0090f5b7(0x29);
          FUN_009455de(local_8,extraout_ECX);
          if ((byte)param_4 != -2) {
            FUN_0093bef1(local_8,param_4,1);
          }
          FUN_00938c35(uVar3,0);
          FUN_00938c35(local_8,0);
          iVar2 = FUN_00937f8a(uVar3,DAT_00ab6118);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0x24) = local_8;
          }
          FUN_0093c2cc(uVar3,param_2 == 0);
          FUN_0093c2a1(local_8);
          iVar2 = 0;
        }
        else {
          iVar2 = -0x7fff0001;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}

