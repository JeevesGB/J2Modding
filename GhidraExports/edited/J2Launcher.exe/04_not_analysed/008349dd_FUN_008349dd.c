// FUN_008349dd at 008349dd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_008349dd(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  if (param_3 == 1) {
    iVar1 = FUN_0076b820(param_2,&DAT_00c8031c);
    if (iVar1 == 0) {
      FUN_00762a94(0xb,0x84,2,s___crypto_x509_by_file_c_00c97730,0x112);
      local_8 = 0;
    }
    else {
      iVar2 = FUN_00836b92(iVar1,0,0,0);
      FUN_00761ce4(iVar1);
      if (iVar2 == 0) {
        FUN_00762a94(0xb,0x84,9,s___crypto_x509_by_file_c_00c97730,0x118);
        local_8 = 0;
      }
      else {
        param_3 = 0;
        iVar1 = FUN_00765e7c(iVar2);
        if (0 < iVar1) {
          do {
            piVar3 = (int *)FUN_00765e8b(iVar2,param_3);
            if (*piVar3 != 0) {
              FUN_0076182a(*(undefined4 *)(param_1 + 0x10),*piVar3);
              local_8 = local_8 + 1;
            }
            if (piVar3[1] != 0) {
              FUN_007618fb(*(undefined4 *)(param_1 + 0x10),piVar3[1]);
              local_8 = local_8 + 1;
            }
            param_3 = param_3 + 1;
            iVar1 = FUN_00765e7c(iVar2);
          } while (param_3 < iVar1);
        }
        FUN_0076602c(iVar2,FUN_00836b2e);
      }
    }
  }
  else {
    local_8 = FUN_00834741(param_1,param_2,param_3);
  }
  return local_8;
}

