// FUN_00af5be8 at 00af5be8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00af5be8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str;
  size_t sVar3;
  undefined1 local_80 [2];
  uint local_7e;
  short local_7a;
  undefined1 local_78 [2];
  int local_76;
  undefined1 local_72 [12];
  char local_66;
  int local_65;
  int local_61;
  undefined1 local_5d;
  undefined4 local_5b;
  undefined4 local_57;
  undefined1 local_53 [39];
  undefined1 local_2c [40];
  
  _memset(local_80,0,0x51);
  FUN_00af62a4(local_80,&local_7a,local_78,local_72);
  FUN_0079626e(local_53);
  local_65 = 0;
  local_5b = 0;
  if (local_7e < 0xff000001) {
    if (local_7e == 0x80036400) {
      if ((local_7a == 0) && (local_76 == -0x7ffca000)) {
        local_5d = 0xfe;
LAB_00af5de9:
        local_66 = 'd';
        local_61 = 3;
        local_65 = 0;
        goto LAB_00af5d44;
      }
      goto LAB_00af5d15;
    }
    if (local_7e == 0x8003f400) {
      if ((local_7a == 0) && (local_76 == -0x7ffc1000)) {
        local_5d = 0xfd;
        goto LAB_00af5de9;
      }
      goto LAB_00af5d15;
    }
    if (local_7e == 0x110070) {
      if ((local_7a == 0) && (local_76 == 0x110000)) {
        local_5d = 0xfc;
        goto LAB_00af5de9;
      }
      goto LAB_00af5d15;
    }
    if (local_7e == 0x8266c400) {
      if ((local_7a == 0) && (local_76 == -0x7d994000)) {
        local_5d = 0xfb;
        goto LAB_00af5de9;
      }
      goto LAB_00af5d15;
    }
    if (local_7e != 0xe80b6440) {
      if (local_7e == 0xe8398500) {
        if ((local_7a == -0x58) && (local_76 == -0x17c67300)) {
          local_5d = 0xec;
          goto LAB_00af5e46;
        }
        goto LAB_00af5f3f;
      }
      if (local_7e == 0xed233000) {
        if ((local_7a != -0xa5) || (local_76 != -0x12d8a000)) goto LAB_00af5f3f;
        local_5d = 0xee;
        local_66 = 'd';
        local_61 = 6;
        local_65 = 1;
        _Str = (char *)FUN_00aee3b7(&PTR_DAT_0041c768);
        sVar3 = _strlen(_Str);
        FUN_00af6c64(local_2c,_Str,sVar3 + 1);
        uVar1 = FUN_00aee3b7(&PTR_DAT_0041c75c,local_2c);
        iVar2 = (*(code *)0x1ba06c)(uVar1);
        if (iVar2 != 0) {
          local_5b = 1;
          local_57 = 2;
        }
        _memset(local_2c,0,0x28);
      }
      else {
        if (local_7e != 0xbf00ef10) {
          if (0xe7ffffff < local_7e) goto LAB_00af5f3f;
          goto LAB_00af5f5a;
        }
        if ((local_7a == 0) && (local_76 == -0x40dfe000)) {
          local_5d = 0xed;
          local_66 = 'd';
          local_61 = 7;
          local_65 = 1;
          uVar1 = FUN_00aee3b7(&DAT_0041c748);
          iVar2 = (*(code *)0x1ba06c)(uVar1,uVar1);
          if (iVar2 != 0) {
            local_5b = 1;
            local_57 = 3;
          }
        }
      }
      goto LAB_00af5d15;
    }
    if ((local_7a == -0x58) && (local_76 == -0x17f493c0)) {
      local_5d = 0xef;
LAB_00af5e46:
      local_66 = 'd';
    }
    else {
LAB_00af5f3f:
      if (local_61 != 0) {
LAB_00af5f5a:
        if ((0xbfffffff < local_7e) && (local_61 == 0)) {
          local_61 = 4;
          local_66 = '!';
          local_65 = 0;
        }
        goto LAB_00af5d15;
      }
      local_66 = '!';
    }
    local_61 = 2;
    local_65 = 1;
LAB_00af5d26:
    _DAT_00423a54 = 1;
  }
  else {
    local_61 = 1;
    local_65 = 1;
    if (local_7e == 0xffc6a370) {
      if ((local_7a == 0x3fa8) && (local_76 == -0x3fb000)) {
        local_5d = 3;
        goto LAB_00af5c9a;
      }
    }
    else if (local_7e == 0xffc17800) {
      if ((local_7a == 0x4058) && (local_76 == -0x3f9000)) {
        local_5d = 4;
LAB_00af5c9a:
        local_66 = 'd';
      }
    }
    else if (((local_7e == 0xffc18000) && (local_7a == 0x4060)) && (local_76 == -0x3f9000)) {
      local_5d = 5;
      goto LAB_00af5c9a;
    }
    uVar1 = FUN_00aee3b7(&DAT_0041c784,0);
    iVar2 = (*(code *)0x1ba06c)(uVar1);
    if (iVar2 != 0) {
      local_5b = 1;
      local_57 = 1;
    }
    if (local_66 != 'd') {
      local_5d = 0;
      local_66 = '\0';
      if (((local_7e == 0xffc6a370) || (local_7e == 0xffc17800)) || (local_7e == 0xffc18000)) {
        local_66 = '!';
      }
      if (((local_7a == 0x3fa8) || (local_7a == 0x4058)) || (local_7a == 0x4060)) {
        local_66 = local_66 + '!';
      }
      if ((local_76 == -0x3fb000) || (local_76 == -0x3f9000)) {
        local_66 = local_66 + '!';
      }
    }
LAB_00af5d15:
    if (local_61 == 1) {
      _DAT_00423a4c = 1;
    }
    if (local_61 == 2) goto LAB_00af5d26;
  }
  if (local_61 == 6) {
    _DAT_00423a58 = 1;
  }
  if (local_61 == 7) {
    _DAT_00423a50 = 1;
  }
LAB_00af5d44:
  if (param_1 != 0) {
    FUN_00af6c64(param_1,local_80,0x51);
  }
  return local_65 != 0;
}

