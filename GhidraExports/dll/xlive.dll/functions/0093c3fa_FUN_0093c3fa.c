// FUN_0093c3fa at 0093c3fa

int FUN_0093c3fa(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  bVar1 = (byte)param_3;
  if (((((byte)param_3 < 4) || ((byte)param_3 == 0xff)) || ((byte)param_3 == 0xfe)) ||
     ((byte)param_3 == 0xfd)) {
    if (param_2 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      uVar3 = FUN_0093eb98(param_2);
      if (bVar1 == 0xfd) {
        bVar1 = FUN_0093b12a(param_1);
        param_3 = CONCAT31(param_3._1_3_,bVar1);
      }
      iVar2 = FUN_0089f00a(uVar3,0);
      if (iVar2 == 0) {
        param_2 = 0;
        FUN_00938ce7(uVar3,&param_2);
        if (param_2 == 0) {
          if (param_1 == 0) {
            return -0x7fcffff5;
          }
          iVar2 = FUN_00938c90(param_1,uVar3);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        FUN_0090f5b7(0x29);
        FUN_009455de(uVar3,extraout_ECX);
        if (bVar1 != 0xfe) {
          FUN_0093bef1(uVar3,param_3,1);
        }
        FUN_00938c35(uVar3,0);
        FUN_0093c2a1(uVar3);
        iVar2 = 0;
      }
      else {
        iVar2 = -0x7fff0001;
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}

