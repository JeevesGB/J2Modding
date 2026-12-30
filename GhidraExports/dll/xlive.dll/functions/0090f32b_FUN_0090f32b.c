// FUN_0090f32b at 0090f32b

undefined * FUN_0090f32b(byte param_1,FILETIME *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  _SYSTEMTIME local_24;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  bVar1 = param_1;
  if ((param_1 & 0xc) == 0xc) {
    if ((param_1 & 0x3c) != 0x3c) {
      if ((param_1 & 0x1c) != 0x1c) {
        if ((param_1 & 0x2c) == 0x2c) {
          uVar8 = 2;
        }
        else {
          uVar8 = 6;
        }
        goto LAB_0090f43a;
      }
      uVar8 = 1;
      goto LAB_0090f348;
    }
    if ((param_1 & 3) == 2) goto LAB_0090f346;
    uVar8 = 3;
LAB_0090f43a:
    _param_1 = (undefined *)FUN_0086b92a(4,uVar8);
  }
  else {
LAB_0090f346:
    uVar8 = 5;
LAB_0090f348:
    _param_1 = (undefined *)FUN_0086b92a(4,uVar8);
    if ((param_2 != (FILETIME *)0x0) &&
       ((param_2->dwHighDateTime != 0 || (param_2->dwLowDateTime != 0)))) {
      FUN_0055ab46(&local_14);
      uVar3 = param_2->dwHighDateTime;
      uVar4 = param_2->dwLowDateTime;
      if (local_10 < uVar3) {
        return _param_1;
      }
      if ((local_10 == uVar3) && (local_14 <= uVar4)) {
        return _param_1;
      }
      uVar2 = local_14 - uVar4;
      uVar7 = (local_10 - uVar3) - (uint)(local_14 < uVar4);
      if (0x11ed1 < uVar7) {
        return _param_1;
      }
      if ((0x11ed0 < uVar7) && (0x78c6bfff < uVar2)) {
        return _param_1;
      }
      if ((uVar7 < 0xc9) || ((uVar7 < 0xca && (uVar2 < 0x2a69c000)))) {
        if ((uVar7 < 8) || ((uVar7 < 9 && (uVar2 < 0x61c46800)))) {
          if ((local_10 - uVar3 == (uint)(local_14 < uVar4)) && (uVar2 < 600000000)) {
            return _param_1;
          }
          local_24.wHour = 0x4600;
          local_24.wMinute = 0x23c3;
          uStack_8 = 0;
          local_24.wSecond = 0;
          local_24.wMilliseconds = 0;
          local_c = 0;
          iVar5 = FUN_0055efc2();
          cVar6 = (iVar5 != 1) + '\n';
        }
        else {
          local_24.wHour = 0x6800;
          local_24.wMinute = 0x61c4;
          uStack_8 = 0;
          local_24.wSecond = 8;
          local_24.wMilliseconds = 0;
          local_c = 0;
          iVar5 = FUN_0055efc2();
          cVar6 = (iVar5 != 1) + '\b';
        }
        uVar8 = FUN_0086b92a(4,cVar6);
        FUN_005433dd(&DAT_00ab59d8,0x80,uVar8,_param_1,iVar5);
      }
      else {
        FileTimeToSystemTime(param_2,&local_24);
        uVar3 = (uint)local_24.wDay;
        uVar4 = (uint)local_24.wMonth;
        uVar8 = FUN_0086b92a(4,7);
        FUN_005433dd(&DAT_00ab59d8,0x80,uVar8,_param_1,uVar4,uVar3);
      }
      goto LAB_0090f3fd;
    }
  }
  if ((bVar1 & 0x40) == 0) {
    return _param_1;
  }
  uVar8 = FUN_0086b92a(4,4);
  FUN_00547c82(&DAT_00ab59d8,0x80,uVar8,_param_1);
LAB_0090f3fd:
  return &DAT_00ab59d8;
}

