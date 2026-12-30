// FUN_007668f8 at 007668f8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007668f8(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint *unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_10;
  int local_c;
  char cStack_6;
  undefined4 uStack_8;
  char cStack_5;
  
  uStack_8 = 0x766903;
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_c = *param_2;
  if ((*unaff_EDI & 0x10) == 0) {
    uVar4 = FUN_007674bd(param_1,param_2,param_3);
    return uVar4;
  }
  iVar1 = FUN_0076677c(&local_10,0,0,&cStack_6,&cStack_5,&local_c,param_3,unaff_EDI[1],
                       *unaff_EDI & 0xc0,param_4,param_5);
  iVar2 = local_c;
  if (iVar1 == 0) {
    uVar4 = 0x232;
  }
  else {
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    if (cStack_5 == '\0') {
      uVar4 = 0x23a;
      uVar3 = 0x78;
      goto LAB_00766961;
    }
    iVar1 = FUN_007674bd(param_1,&local_c,local_10);
    if (iVar1 != 0) {
      local_10 = local_10 + (iVar2 - local_c);
      if (cStack_6 == '\0') {
        if (local_10 == 0) goto LAB_00766a16;
        uVar3 = 600;
        uVar4 = 0x77;
      }
      else {
        iVar2 = FUN_0076675c(local_10);
        if (iVar2 != 0) {
LAB_00766a16:
          *param_2 = local_c;
          return 1;
        }
        uVar3 = 0x24d;
        uVar4 = 0x89;
      }
      FUN_00762a94(0xd,0x84,uVar4,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar3);
      FUN_00768723(param_1);
      *param_1 = 0;
      return 0;
    }
    uVar4 = 0x242;
  }
  uVar3 = 0x3a;
LAB_00766961:
  FUN_00762a94(0xd,0x84,uVar3,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar4);
  return 0;
}

