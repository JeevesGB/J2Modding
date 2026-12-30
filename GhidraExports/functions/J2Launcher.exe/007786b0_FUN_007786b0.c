// FUN_007786b0 at 007786b0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007786b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_c;
  
  iVar1 = FUN_00765f7b();
  if (iVar1 == 0) {
    FUN_00762a94(0x22,0x91,0x41,s___crypto_x509v3_v3_pmaps_c_00c85b74,0x7a);
    return 0;
  }
  local_c = 0;
  iVar2 = FUN_00765e7c(param_3);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00765e8b(param_3,local_c);
      if ((puVar3[2] == 0) || (puVar3[1] == 0)) {
        FUN_0076602c(iVar1,&LAB_0077862d);
        uVar6 = 0x82;
LAB_007787bc:
        FUN_00762a94(0x22,0x91,0x6e,s___crypto_x509v3_v3_pmaps_c_00c85b74,uVar6);
        FUN_007627f2(6,s_section__00c84e6c,*puVar3,s__name__00c84e78,puVar3[1],s__value__00c84e80,
                     puVar3[2]);
        return 0;
      }
      iVar2 = FUN_0076c5a6(puVar3[1],0);
      iVar4 = FUN_0076c5a6(puVar3[2],0);
      if ((iVar2 == 0) || (iVar4 == 0)) {
        FUN_0076602c(iVar1,&LAB_0077862d);
        uVar6 = 0x8a;
        goto LAB_007787bc;
      }
      piVar5 = (int *)FUN_00778621();
      if (piVar5 == (int *)0x0) {
        FUN_0076602c(iVar1,&LAB_0077862d);
        FUN_00762a94(0x22,0x91,0x41,s___crypto_x509v3_v3_pmaps_c_00c85b74,0x91);
        return 0;
      }
      *piVar5 = iVar2;
      piVar5[1] = iVar4;
      FUN_00765e2c(iVar1,piVar5);
      local_c = local_c + 1;
      iVar2 = FUN_00765e7c(param_3);
    } while (local_c < iVar2);
  }
  return iVar1;
}

