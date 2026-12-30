// FUN_008afd3d at 008afd3d

undefined4 __thiscall FUN_008afd3d(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  _SYSTEMTIME local_1c;
  FILETIME local_c;
  
  *param_3 = 1;
  param_2[3] = 0;
  uVar6 = *param_2;
  if (*(uint *)(param_1 + 0xc) <= uVar6) {
    return 0;
  }
  uVar1 = param_2[1];
  if (uVar1 == 0) {
    uVar6 = FUN_008af563(uVar6);
  }
  else if (uVar1 == 1) {
    iVar2 = FUN_008af5b1(uVar6);
    if (iVar2 == 1) {
      uVar4 = FUN_008af5c9(uVar6);
      uVar6 = FUN_009cf150(uVar4);
    }
    else if (iVar2 == 2) {
      uVar6 = FUN_008a362d(0x9b);
    }
    else {
      if (iVar2 != 3) {
        return 0;
      }
      uVar6 = FUN_008af57b(uVar6);
    }
  }
  else {
    if (uVar1 == 2) {
      FUN_0087cfb6();
      uVar4 = FUN_008af54b(uVar6);
      uVar5 = FUN_008a362d(0x98);
      FUN_0087dcf1(param_1 + 0x24,uVar5,uVar4);
    }
    else {
      if (uVar1 != 3) {
        return 0;
      }
      iVar2 = FUN_008af5b1(uVar6);
      if (iVar2 != 1) {
        return 0;
      }
      local_1c.wYear = 0;
      local_1c.wMonth = 0;
      local_1c.wDayOfWeek = 0;
      local_1c.wDay = 0;
      local_1c.wHour = 0;
      local_1c.wMinute = 0;
      local_1c.wSecond = 0;
      local_1c.wMilliseconds = 0;
      FUN_0087cfb6();
      FUN_008af593(&local_c,uVar6);
      BVar3 = FileTimeToSystemTime(&local_c,&local_1c);
      if (BVar3 != 0) {
        FUN_0087dcf1(param_1 + 0x24,L"%02d/%04d",local_1c._2_4_ & 0xffff,local_1c.wYear);
      }
    }
    uVar6 = *(uint *)(param_1 + 0x24);
  }
  param_2[3] = uVar6;
  return 0;
}

