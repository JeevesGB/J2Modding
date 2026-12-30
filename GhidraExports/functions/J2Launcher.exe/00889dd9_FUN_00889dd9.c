// FUN_00889dd9 at 00889dd9

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00889dd9(uint param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint _Size;
  undefined4 uVar3;
  undefined1 local_114 [4];
  char local_110 [124];
  undefined1 local_94 [140];
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)local_94;
  if (param_1 == 0) {
    iVar1 = (*DAT_00cc75c6)(0x104,local_110 + 4);
  }
  else {
    iVar1 = __validdrive(param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_005dcc3d();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)FUN_005dcc34();
      *puVar2 = 0xd;
      return 0;
    }
    local_110[0] = (char)param_1 + '@';
    local_110[1] = 0x3a;
    local_110[2] = 0x2e;
    local_110[3] = 0;
    iVar1 = (*DAT_00cc763a)(local_110,0x104,local_110 + 4,local_114);
  }
  if ((iVar1 != 0) && (_Size = iVar1 + 1, _Size < 0x105)) {
    if (param_2 == (void *)0x0) {
      if ((int)_Size <= (int)param_3) {
        _Size = param_3;
      }
      param_2 = _malloc(_Size);
      if (param_2 != (void *)0x0) {
LAB_00889ecf:
        uVar3 = FUN_005d8620(param_2,local_110 + 4);
        return uVar3;
      }
      puVar2 = (undefined4 *)FUN_005dcc34();
      *puVar2 = 0xc;
    }
    else {
      if ((int)_Size <= (int)param_3) goto LAB_00889ecf;
      puVar2 = (undefined4 *)FUN_005dcc34();
      *puVar2 = 0x22;
    }
  }
  return 0;
}

