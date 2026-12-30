// FUN_00765171 at 00765171

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00765171(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = 0x76517c;
  if (*(int *)param_1[3] == 4) {
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
  }
  puVar1 = (undefined4 *)((int *)param_1[3])[1];
  uVar5 = puVar1[2];
  uVar6 = *puVar1;
  iVar3 = FUN_00762eb9();
  if (iVar3 == 0) {
    uVar6 = 0x77;
    uVar5 = 0x41;
  }
  else {
    piVar2 = (int *)param_1[2];
    iVar4 = FUN_0076c1d1(*piVar2);
    if (iVar4 != 6) {
      FUN_00762a94(6,0x6f,0x76,s___crypto_evp_evp_pkey_c_00c7f3d8,0x151);
      iVar4 = *piVar2;
      if (iVar4 == 0) {
        FUN_00769e52(local_58,&DAT_00c7f3d0,0x50);
      }
      else {
        FUN_0076bc1c(local_58,0x50,iVar4);
      }
      FUN_007627f2(2,s_TYPE__00c7f3c8,local_58);
      FUN_00762fb8(iVar3);
      return 0;
    }
    local_8 = uVar5;
    iVar4 = FUN_007642f9(0,&local_8,uVar6);
    if (iVar4 != 0) {
      FUN_00762f6f(iVar3,6,iVar4);
      return iVar3;
    }
    uVar6 = 0x82;
    uVar5 = 0x72;
  }
  FUN_00762a94(6,0x6f,uVar5,s___crypto_evp_evp_pkey_c_00c7f3d8,uVar6);
  return 0;
}

