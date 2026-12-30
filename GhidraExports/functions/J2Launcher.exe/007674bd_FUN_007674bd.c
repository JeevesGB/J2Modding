// FUN_007674bd at 007674bd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007674bd(int *param_1,int *param_2,int param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_10;
  int local_c;
  undefined4 uStack_8;
  char cStack_5;
  
  puVar1 = param_4;
  uStack_8 = 0x7674c8;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  local_c = *param_2;
  uVar2 = *param_4;
  uVar5 = uVar2 & 0xc0;
  if ((uVar2 & 6) == 0) {
    if ((uVar2 & 8) == 0) {
      uVar7 = (*(code *)param_4[4])(0xffffffff,0,param_5,param_6);
      iVar3 = FUN_00766ebd(param_1,&local_c,param_3,uVar7);
      if (iVar3 != 0) goto LAB_007676cc;
      uVar7 = 0x2ed;
    }
    else {
      uVar7 = (*(code *)param_4[4])(param_4[1],uVar5);
      iVar3 = FUN_00766ebd(param_1,&local_c,param_3,uVar7);
      if (iVar3 != 0) {
LAB_007676cc:
        if (iVar3 == -1) {
          return 0xffffffff;
        }
LAB_007676d5:
        *param_2 = local_c;
        return 1;
      }
      uVar7 = 0x2df;
    }
LAB_007676a3:
    uVar6 = 0x3a;
  }
  else {
    if ((uVar2 & 8) == 0) {
      uVar5 = 0;
      uVar2 = ((int)(char)uVar2 & 2U | 0x20) >> 1;
    }
    else {
      uVar2 = param_4[1];
    }
    iVar3 = FUN_0076677c(&param_3,0,0,&cStack_5,0,&local_c,param_3,uVar2,uVar5,param_5,param_6);
    if (iVar3 == 0) {
      FUN_00762a94(0xd,0x83,0x3a,s___crypto_asn1_tasn_dec_c_00c7fca0,0x293);
      return 0;
    }
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    iVar3 = *param_1;
    if (iVar3 == 0) {
      iVar3 = FUN_00765f7b();
      *param_1 = iVar3;
    }
    else {
      iVar4 = FUN_00765e7c(iVar3);
      while (0 < iVar4) {
        local_10 = FUN_00765e40(iVar3);
        uVar7 = (*(code *)puVar1[4])();
        FUN_007687bd(&local_10,uVar7);
        iVar4 = FUN_00765e7c(iVar3);
      }
    }
    if (*param_1 == 0) {
      uVar7 = 0x2aa;
    }
    else {
      do {
        iVar3 = local_c;
        if (param_3 < 1) {
          if (cStack_5 == '\0') goto LAB_007676d5;
          uVar7 = 0x2d3;
          uVar6 = 0x89;
          goto LAB_007676aa;
        }
        iVar4 = FUN_0076675c(param_3);
        if (iVar4 != 0) {
          if (cStack_5 != '\0') goto LAB_007676d5;
          uVar7 = 0x2b9;
          uVar6 = 0x9f;
          goto LAB_007676aa;
        }
        local_10 = 0;
        uVar7 = (*(code *)puVar1[4])(0xffffffff,0,0,param_6);
        iVar4 = FUN_00766ebd(&local_10,&local_c,param_3,uVar7);
        if (iVar4 == 0) {
          uVar7 = 0x2c6;
          goto LAB_007676a3;
        }
        param_3 = param_3 + (iVar3 - local_c);
        iVar3 = FUN_00765e2c(*param_1,local_10);
      } while (iVar3 != 0);
      uVar7 = 0x2cd;
    }
    uVar6 = 0x41;
  }
LAB_007676aa:
  FUN_00762a94(0xd,0x83,uVar6,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar7);
  FUN_00768723(param_1,puVar1);
  *param_1 = 0;
  return 0;
}

