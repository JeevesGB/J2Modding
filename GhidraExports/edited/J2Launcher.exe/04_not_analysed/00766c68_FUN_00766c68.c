// FUN_00766c68 at 00766c68

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall
FUN_00766c68(int param_1,int param_2,int *param_3,undefined4 param_4,char *param_5,
            undefined4 param_6,undefined4 param_7,undefined1 *param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined3 uStack_8;
  char cStack_6;
  char local_5;
  
  _uStack_8 = 0x766c73;
  if (param_2 == 0) {
    FUN_00762a94(0xd,0x6c,0x7d,s___crypto_asn1_tasn_dec_c_00c7fca0,0x30b);
    return 0;
  }
  if (*param_5 == '\x05') {
    iVar2 = -1;
    local_10 = param_1;
  }
  else {
    local_10 = *(int *)(param_5 + 4);
    iVar2 = param_1;
  }
  if (local_10 == -4) {
    if (-1 < iVar2) {
      uVar4 = 0x31e;
      uVar3 = 0x7f;
      goto LAB_00766ccd;
    }
    if ((char)param_7 != '\0') {
      uVar4 = 0x324;
      uVar3 = 0x7e;
      goto LAB_00766ccd;
    }
    local_c = *param_3;
    iVar1 = FUN_0076677c(0,&local_10,&cStack_6,0,0,&local_c,param_4,0xffffffff,0,0,param_8);
    if (iVar1 != 0) {
      if (cStack_6 != '\0') {
        local_10 = -3;
      }
      goto LAB_00766d38;
    }
    uVar4 = 0x32d;
  }
  else {
LAB_00766d38:
    if (iVar2 == -1) {
      param_6 = 0;
      iVar2 = local_10;
    }
    local_c = *param_3;
    iVar2 = FUN_0076677c(&local_14,0,0,&local_18,&cStack_6,&local_c,param_4,iVar2,param_6,param_7,
                         param_8);
    if (iVar2 != 0) {
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      local_1c = 0;
      if ((local_10 == 0x10) || (local_10 == 0x11)) {
        if (local_10 == -3) goto LAB_00766e1f;
        if (cStack_6 == '\0') {
          uVar4 = 0x353;
          uVar3 = 0x9c;
          goto LAB_00766ccd;
        }
LAB_00766e28:
        iVar2 = *param_3;
        if ((char)local_18 == '\0') {
          iVar1 = (local_14 - iVar2) + local_c;
          local_c = local_c + local_14;
          local_24 = 0;
          goto LAB_00766e74;
        }
        iVar1 = FUN_00766a37(local_18);
        if (iVar1 != 0) {
          iVar1 = local_c - iVar2;
          goto LAB_00766e74;
        }
      }
      else {
        if (local_10 == -3) {
LAB_00766e1f:
          if (param_8 != (undefined1 *)0x0) {
            *param_8 = 0;
          }
          goto LAB_00766e28;
        }
        if (cStack_6 == '\0') {
          iVar1 = local_14;
          iVar2 = local_c;
          local_c = local_c + local_14;
        }
        else {
          local_28 = 0;
          local_20 = 0;
          local_24 = 0;
          iVar2 = FUN_00766b04(&local_28,&local_c,local_14,local_18,0xffffffff,0);
          iVar1 = local_28;
          if (iVar2 == 0) {
            _uStack_8 = CONCAT13(1,uStack_8);
            goto LAB_00766ea7;
          }
          iVar2 = FUN_00769d9f(&local_28,local_28 + 1);
          if (iVar2 == 0) {
            uVar4 = 0x37b;
            uVar3 = 0x41;
            goto LAB_00766ccd;
          }
          *(undefined1 *)(local_24 + iVar1) = 0;
          _uStack_8 = CONCAT13(1,uStack_8);
          iVar2 = local_24;
        }
LAB_00766e74:
        iVar2 = FUN_00766526(param_2,iVar2,iVar1,local_10,&local_5,param_5);
        if (iVar2 != 0) {
          *param_3 = local_c;
          local_1c = 1;
        }
      }
      if (local_5 == '\0') {
        return local_1c;
      }
LAB_00766ea7:
      if (local_24 == 0) {
        return local_1c;
      }
      FUN_0076374b(local_24);
      return local_1c;
    }
    uVar4 = 0x33e;
  }
  uVar3 = 0x3a;
LAB_00766ccd:
  FUN_00762a94(0xd,0x6c,uVar3,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar4);
  return 0;
}

