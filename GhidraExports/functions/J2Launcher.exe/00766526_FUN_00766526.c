// FUN_00766526 at 00766526

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00766526(uint *param_1,byte *param_2,int param_3,uint param_4,char *param_5,int param_6)

{
  code *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *local_c;
  uint *local_8;
  
  local_c = (uint *)0x0;
  local_8 = (uint *)0x0;
  if ((*(int *)(param_6 + 0x10) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_6 + 0x10) + 0x14), pcVar1 != (code *)0x0)) {
    uVar3 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar3;
  }
  uVar6 = param_4;
  if (*(int *)(param_6 + 4) == -4) {
    local_8 = (uint *)*param_1;
    if (local_8 == (uint *)0x0) {
      local_8 = (uint *)FUN_007664a4();
      if (local_8 == (uint *)0x0) goto LAB_007665f8;
      *param_1 = (uint)local_8;
    }
    uVar6 = param_4;
    if (param_4 != *local_8) {
      FUN_0077112e(local_8,param_4,0);
    }
    local_c = param_1;
    param_1 = local_8 + 1;
  }
  if ((int)uVar6 < 7) {
    if (uVar6 == 6) {
      iVar5 = FUN_0076bd7e(param_1,&param_2,param_3);
LAB_0076662b:
      if (iVar5 != 0) goto LAB_007666d8;
      goto LAB_007665f8;
    }
    if (uVar6 == 1) {
      if (param_3 == 1) {
        *param_1 = (uint)*param_2;
        goto LAB_007666d8;
      }
      uVar7 = 0x3ca;
      uVar3 = 0x6a;
    }
    else {
      if (uVar6 == 2) goto LAB_00766730;
      if (uVar6 == 3) {
        iVar5 = FUN_00770eac(param_1,&param_2,param_3);
        goto LAB_0076662b;
      }
      if (uVar6 != 5) goto LAB_00766686;
      if (param_3 == 0) {
        *param_1 = 1;
        goto LAB_007666d8;
      }
      uVar7 = 0x3c0;
      uVar3 = 0x90;
    }
LAB_007665e9:
    FUN_00762a94(0xd,0xcc,uVar3,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar7);
  }
  else {
    if (((uVar6 != 10) && (uVar6 != 0x102)) && (uVar6 != 0x10a)) {
LAB_00766686:
      piVar4 = (int *)*param_1;
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)FUN_0076d0c4(uVar6);
        if (piVar4 == (int *)0x0) {
          uVar7 = 0x3fe;
          uVar3 = 0x41;
          goto LAB_007665e9;
        }
        *param_1 = (uint)piVar4;
      }
      else {
        piVar4[1] = uVar6;
      }
      pcVar2 = param_5;
      if (*param_5 != '\0') {
        if (piVar4[2] != 0) {
          FUN_0076374b(piVar4[2]);
        }
        piVar4[2] = (int)param_2;
        *piVar4 = param_3;
        *pcVar2 = '\0';
        uVar6 = param_4;
        goto LAB_007666d8;
      }
      iVar5 = FUN_0076cff8(piVar4,param_2,param_3);
      uVar6 = param_4;
      if (iVar5 != 0) goto LAB_007666d8;
      FUN_00762a94(0xd,0xcc,0x41,s___crypto_asn1_tasn_dec_c_00c7fca0,0x416);
      FUN_0076d10c(piVar4);
      *param_1 = 0;
      goto LAB_007665f8;
    }
LAB_00766730:
    iVar5 = FUN_0077066a(param_1,&param_2,param_3);
    if (iVar5 != 0) {
      *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0x100 | uVar6;
LAB_007666d8:
      if ((local_8 != (uint *)0x0) && (uVar6 == 5)) {
        local_8[1] = 0;
      }
      return 1;
    }
  }
LAB_007665f8:
  FUN_007664b0(local_8);
  if (local_c != (uint *)0x0) {
    *local_c = 0;
  }
  return 0;
}

