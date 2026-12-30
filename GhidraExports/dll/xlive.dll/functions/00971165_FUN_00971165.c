// FUN_00971165 at 00971165

void __thiscall FUN_00971165(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  undefined1 local_28c [4];
  undefined1 local_288 [4];
  undefined1 local_284 [4];
  undefined1 local_280 [4];
  int local_27c;
  undefined4 *local_278;
  HANDLE local_274;
  char local_26d;
  undefined4 local_26c;
  undefined1 local_268 [120];
  undefined1 local_1f0 [260];
  undefined1 local_ec [228];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar5 = (undefined4 *)0x0;
  local_278 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    puVar5 = (undefined4 *)FUN_0097033a(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
      DVar6 = 0x80150008;
      goto LAB_00971449;
    }
    puVar7 = puVar5;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *puVar5 = 0;
    local_26c = 0;
    if (*(int *)(param_1 + 0xe0c) != 0) {
      iVar4 = GetAuthStateEx(*(int *)(param_1 + 0xe0c),L"http://Passport.NET/tb",&local_274,
                             local_284,local_280,0);
      if ((iVar4 < 0) || (local_274 != (HANDLE)0x48803)) {
        DVar6 = ((local_274 != (HANDLE)0x48802) - 1 & 0x818) + 0x80151103;
        goto LAB_00971449;
      }
      local_26c = *(undefined4 *)(param_1 + 0xe0c);
      DVar6 = SetIdentityCallback(local_26c,FUN_0096efef,puVar5);
      if ((int)DVar6 < 0) goto LAB_00971449;
      pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
      if (pvVar2 == (HANDLE)0x0) {
        DVar6 = GetLastError();
        if (0 < (int)DVar6) {
          DVar6 = DVar6 & 0xffff | 0x80070000;
        }
        goto LAB_00971449;
      }
LAB_00971419:
      puVar5[1] = 0x17;
      uVar1 = *(undefined4 *)(param_1 + 5000);
      puVar5[5] = pvVar2;
      puVar5[2] = uVar1;
      puVar5[4] = local_26c;
      DVar6 = 0x1500f0;
      *local_278 = puVar5;
      goto LAB_00971449;
    }
    memset(local_268,0,0x17c);
    if ((((*(int *)(param_1 + 200) != 0 || *(int *)(param_1 + 0xcc) != 0) &&
         (DVar6 = FUN_0096ef48(*(int *)(param_1 + 200),*(int *)(param_1 + 0xcc),local_268),
         (int)DVar6 < 0)) ||
        (DVar6 = FUN_004d9674(local_ec,0x72,&DAT_004042cc,local_1f0), (int)DVar6 < 0)) ||
       ((DVar6 = CreateIdentityHandle(local_ec,0xff,&local_26c), (int)DVar6 < 0 ||
        (DVar6 = HasPersistedCredential(local_26c,L"ps:password",&local_26d), (int)DVar6 < 0))))
    goto LAB_00971449;
    if (local_26d != '\0') {
      DVar6 = SetIdentityCallback(local_26c,FUN_0096efef,puVar5);
      if (((int)DVar6 < 0) ||
         (local_274 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0),
         local_274 == (HANDLE)0x0)) {
        CloseIdentityHandle(local_26c);
        goto LAB_00971449;
      }
      FUN_008c9297(0x35);
      FUN_0044fc25();
      DVar6 = LogonIdentityEx(local_26c,0,5,0,0);
      if (-1 < (int)DVar6) {
        if ((*(int *)(param_1 + 0xe1c) == 0) ||
           (GetAuthStateEx(local_26c,L"http://Passport.NET/tb",&local_27c,local_288,local_28c,0),
           local_27c != 0x48802)) {
          *(undefined4 *)(param_1 + 0xe0c) = local_26c;
          *(undefined4 *)(param_1 + 0x1390) = 1;
          pvVar2 = local_274;
          goto LAB_00971419;
        }
        DVar6 = 0x8015191b;
      }
      CloseIdentityHandle(local_26c);
      Ordinal_5251(local_274);
      FUN_008c9297(0x35);
      FUN_0044fc25();
      goto LAB_00971449;
    }
  }
  DVar6 = 0x80070057;
LAB_00971449:
  iVar4 = 0x17c;
  puVar3 = local_268;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((int)DVar6 < 0) {
    if (local_278 != (undefined4 *)0x0) {
      *local_278 = 0;
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_009b269f(puVar5);
    }
    FUN_00555925(10,DVar6,L"GetPassportTicket Failed");
  }
  FUN_0045228a();
  return;
}

