// FUN_005f7000 at 005f7000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7000(int *param_1)

{
  float fVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  bool bVar5;
  float10 fVar6;
  undefined1 local_38 [8];
  int iStack_30;
  tagMSG tStack_28;
  
  if ((DAT_007a0d6c != 0) && (DAT_007a0c74 != 0)) {
    FUN_0058a1d0();
  }
  QueryPerformanceCounter((LARGE_INTEGER *)local_38);
  bVar5 = DAT_007ad4c0 < (uint)local_38._0_4_;
  DAT_007ad4c0 = DAT_007ad4c0 - local_38._0_4_;
  DAT_007ad4c4 = (DAT_007ad4c4 - local_38._4_4_) - (uint)bVar5;
  DAT_007ad4e4 = DAT_007ad4e4 + 1;
  FUN_005f5e60();
  if (param_1[0x70] == 0) {
    FUN_0056e550();
    fVar1 = DAT_007954bc;
  }
  else {
    if (param_1[0x71] == 0) {
      FUN_0056e550();
      FUN_005f8840();
      FUN_0056e550();
      FUN_0056ecf0(DAT_007954bc);
      FUN_0056e550();
      FUN_005f8840();
      goto LAB_005f70d0;
    }
    FUN_0056e550();
    fVar1 = DAT_0078baec;
  }
  FUN_0056ecf0(fVar1);
LAB_005f70d0:
  FUN_00639880();
  FUN_00639cb0();
  fVar6 = (float10)(**(code **)(*(int *)param_1[0x67] + 0x14))();
  param_1[9] = (int)(float)fVar6;
  param_1[7] = (int)(float)(fVar6 + (float10)(float)param_1[7]);
  FUN_005ee260();
  FUN_0061cfc0();
  if (DAT_007a0b8c != 0) {
    (**(code **)(*param_1 + 0x3c))();
    DAT_007a0b8c = 0;
  }
  (**(code **)(*param_1 + 0x40))(DAT_00781078);
  if (DAT_007a0bec != 0) {
    param_1[6] = param_1[6] & 0xfffffffe;
  }
  FUN_005f66f0();
  if (param_1[99] != 0) {
    FUN_005f5670();
    return;
  }
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    if (DAT_007d494c == 0) {
      DAT_007d494c = 1;
      ShowWindow((HWND)param_1[0x73],6);
    }
    BVar2 = PeekMessageA(&tStack_28,(HWND)param_1[0x73],0,0,1);
    if (BVar2 != 0) {
      do {
        iVar3 = Ordinal_5030(&tStack_28);
        if (iVar3 == 0) {
          TranslateMessage(&tStack_28);
          DispatchMessageA(&tStack_28);
        }
        BVar2 = PeekMessageA(&tStack_28,(HWND)param_1[0x73],0,0,1);
      } while (BVar2 != 0);
      return;
    }
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)(local_38 + 4));
    bVar5 = CARRY4(DAT_007ad4c0,local_38._4_4_);
    DAT_007ad4c0 = DAT_007ad4c0 + local_38._4_4_;
    DAT_007ad4c4 = DAT_007ad4c4 + iStack_30 + (uint)bVar5;
    DAT_007ad4e4 = DAT_007ad4e4 + -1;
    FUN_00577af0();
    FUN_00577d70();
    if ((_DAT_007df10c & 1) == 0) {
      _DAT_007df10c = _DAT_007df10c | 1;
      FUN_005f64e0();
      _atexit((_func_4879 *)&LAB_006dd980);
    }
    puVar4 = (undefined4 *)FUN_0057c8d0();
    FUN_00618730((int *)*puVar4);
    FUN_0059f710();
    iVar3 = (**(code **)(**(int **)(param_1[0x1e8] + 8) + 0x44))
                      (*(int **)(param_1[0x1e8] + 8),0,0,0,0);
    if ((iVar3 != -0x7789f798) && (iVar3 != -0x7789f7d9)) {
      if (DAT_00769624 != 0.0) {
        iVar3 = FUN_005f6620();
        while (iVar3 == 0) {
          Sleep(0);
          iVar3 = FUN_005f6620();
        }
      }
      if (DAT_007a0dfc != 0) {
        FUN_00608890(DAT_007a0dfc);
        FUN_00608750();
        FUN_005f8be0(extraout_ECX,(undefined4 *)&stack0xffffffac);
        FUN_0056f0d0();
      }
      FUN_006a0e40();
      return;
    }
    param_1[99] = 1;
    DAT_007a0d48 = 1;
  }
  return;
}

