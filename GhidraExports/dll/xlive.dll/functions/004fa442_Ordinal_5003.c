// Ordinal_5003 at 004fa442

void Ordinal_5003(void)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [6];
  undefined4 local_c;
  uint local_8;
  
                    /* 0xfa442  5003   */
  LVar2 = InterlockedCompareExchange(&DAT_00a710c8,6,5);
  if (LVar2 == 5) {
    local_8 = 0;
    iVar3 = FUN_0053bd7b();
    while ((iVar3 == 1 && (uVar1 = local_8 + 1, bVar6 = local_8 < 6000, local_8 = uVar1, bVar6))) {
      iVar3 = FUN_004fe9b2();
      if (iVar3 != 0) {
        FUN_0050104f(1,0);
      }
      Sleep(10);
      iVar3 = FUN_0053bd7b();
    }
    FUN_00504a2b(0,0);
    if (DAT_00a6e200 != 0) {
      FUN_005472af(DAT_00a6e200);
      FUN_0054516f(DAT_00a6e200);
      FUN_0054514b(DAT_00a6e200);
      DAT_00a6e200 = 0;
    }
    if (DAT_00a6e204 != 0) {
      FUN_005472af(DAT_00a6e204);
      FUN_0054516f(DAT_00a6e204);
      FUN_0054514b(DAT_00a6e204);
      DAT_00a6e204 = 0;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e1cc);
    if (DAT_00a6e208 != 0) {
      FUN_005472af(DAT_00a6e208);
      FUN_0054516f(DAT_00a6e208);
      FUN_0054514b(DAT_00a6e208);
      DAT_00a6e208 = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e1cc);
    if (local_8 < 6000) {
      FUN_00545431(1);
      thunk_FUN_0054ce05();
      if (DAT_00a6e1f0 != (HDEVNOTIFY)0x0) {
        UnregisterDeviceNotification(DAT_00a6e1f0);
        DAT_00a6e1f0 = (HDEVNOTIFY)0x0;
      }
      FUN_00501f2c();
      local_2c = 0;
      local_28 = 0;
      puVar5 = local_24;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      FUN_00540bcf(&local_2c,3,0);
      FUN_0097f415();
      FUN_0053b78b();
      FUN_005540fe();
      FUN_005534f6();
      FUN_0054919d();
      FUN_00552bd1();
      uVar4 = FUN_0054cbf7(0);
      local_8 = 0;
      local_c = 4;
      iVar3 = FUN_004d3bd2(0x1774,&local_8,&local_c);
      if (iVar3 == 0) {
        FUN_0054c190(0x5a,local_8);
      }
      FUN_004d3abd();
      FUN_00973d64(DAT_00a6e1ec,0,0);
      thunk_FUN_00547184();
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcd8);
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e1cc);
      FUN_0054cdf9();
      FUN_004f9dba();
      FUN_004fa02e();
      Ordinal_5251(DAT_00a6e238);
      FUN_00545431(0xffffffff);
      FUN_004ee629();
      DAT_00a6e1fc = 0;
      FUN_004ec58c();
      if (DAT_00a6e198 != 0) {
        FUN_004fa421(1);
        DAT_00a6e198 = 0;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e160);
      FUN_005642c1();
      DAT_00a6e1f8 = 0;
      FUN_0054c8bd();
      FUN_0054cc52(uVar4);
      FUN_0054cc52(uVar4);
      FUN_0054c094();
    }
  }
  FUN_0054cdda();
  return;
}

