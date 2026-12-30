// FUN_008b0423 at 008b0423

void __fastcall FUN_008b0423(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  BOOL BVar6;
  int iVar7;
  _SYSTEMTIME local_1c;
  FILETIME local_c;
  
  iVar7 = 0;
  if ((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
    if (iVar2 != 0) {
      DVar3 = FUN_008ba220();
      local_c.dwHighDateTime = DVar3;
      iVar7 = FUN_008ba172(DVar3);
      if (iVar7 == 1) {
        uVar4 = FUN_008ba19f(DVar3);
        uVar4 = FUN_009cf150(uVar4);
      }
      else {
        iVar7 = FUN_008ba172(DVar3);
        if (iVar7 == 2) {
          uVar4 = FUN_008a362d(0x9b);
        }
        else {
          uVar4 = FUN_008ba1cc(DVar3);
        }
      }
      FUN_00883e75(*(undefined4 *)(param_1 + 0x58),uVar4);
      puVar1 = (undefined4 *)(param_1 + 0x40);
      FUN_0087cfb6();
      uVar4 = FUN_008ba058(DVar3);
      uVar5 = FUN_008a362d(0x98);
      FUN_0087dcf1(puVar1,uVar5,uVar4);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x5c),*puVar1);
      uVar4 = FUN_008ba0a4(DVar3);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x80),uVar4);
      uVar4 = FUN_008ba0fd(DVar3);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x88),uVar4);
      iVar7 = FUN_008ba172(DVar3);
      if (iVar7 == 1) {
        local_1c.wYear = 0;
        local_1c.wMonth = 0;
        local_1c.wDayOfWeek = 0;
        local_1c.wDay = 0;
        local_1c.wHour = 0;
        local_1c.wMinute = 0;
        local_1c.wSecond = 0;
        local_1c.wMilliseconds = 0;
        FUN_008ba132(&local_c,local_c.dwHighDateTime);
        FUN_0087cfb6();
        BVar6 = FileTimeToSystemTime(&local_c,&local_1c);
        if (BVar6 != 0) {
          FUN_0087dcf1(puVar1,L"%02d/%04d",local_1c._2_4_ & 0xffff,local_1c.wYear);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x78),*puVar1);
      }
      iVar7 = 1;
    }
  }
  iVar2 = FUN_0095324e(*(undefined4 *)(param_1 + 0x70));
  if ((iVar2 == 0) && (iVar7 != 0)) {
    FUN_00557018(*(undefined4 *)(param_1 + 0x70),1);
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x4c),iVar7 == 0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 100),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x68),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x6c),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x5c),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x60),iVar7);
  FUN_00557018(*(undefined4 *)(param_1 + 0x70),iVar7);
  FUN_00557018(*(undefined4 *)(param_1 + 0x98),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x74),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x78),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x7c),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x80),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x84),iVar7);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x88),iVar7);
  return;
}

