// FUN_00766a37 at 00766a37

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00766a37(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EBX;
  undefined8 uVar4;
  undefined4 uVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = *unaff_EBX;
  if (param_2 == '\0') {
    *unaff_EBX = local_8 + param_1;
    uVar2 = 1;
  }
  else {
    local_c = 1;
    if (0 < param_1) {
      do {
        uVar4 = FUN_0076675c(param_1);
        iVar1 = local_8;
        iVar3 = (int)((ulonglong)uVar4 >> 0x20);
        if ((int)uVar4 == 0) {
          iVar3 = FUN_0076677c(&local_10,iVar3,iVar3,&param_2,iVar3,&local_8,param_1,0xffffffff,
                               iVar3,iVar3,iVar3);
          if (iVar3 == 0) {
            uVar5 = 0x454;
            uVar2 = 0x3a;
            goto LAB_00766ae5;
          }
          if (param_2 == '\0') {
            local_8 = local_8 + local_10;
          }
          else {
            local_c = local_c + 1;
          }
          param_1 = param_1 + (iVar1 - local_8);
          iVar3 = 0;
        }
        else {
          local_c = local_c + -1;
          if (local_c == 0) goto LAB_00766af8;
          param_1 = param_1 + -2;
        }
      } while (iVar3 < param_1);
      if (local_c == iVar3) {
LAB_00766af8:
        *unaff_EBX = local_8;
        return 1;
      }
    }
    uVar5 = 0x45f;
    uVar2 = 0x89;
LAB_00766ae5:
    FUN_00762a94(0xd,0xbe,uVar2,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar5);
    uVar2 = 0;
  }
  return uVar2;
}

