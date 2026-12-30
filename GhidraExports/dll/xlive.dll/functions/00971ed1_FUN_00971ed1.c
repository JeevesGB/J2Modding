// FUN_00971ed1 at 00971ed1

int __thiscall FUN_00971ed1(int param_1,undefined4 *param_2)

{
  DWORD *pDVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar2 = param_2;
  local_10 = 0;
  local_1c = 0;
  local_8 = 0;
  if ((param_2 == (undefined4 *)0x0) || (local_c = param_2[4], local_c == 0)) {
    param_2 = (undefined4 *)0x80070057;
    goto LAB_00972162;
  }
  pDVar1 = param_2 + 2;
  param_2 = (undefined4 *)0x0;
  DVar3 = WaitForSingleObjectEx((HANDLE)puVar2[5],*pDVar1,1);
  if (DVar3 == 0) {
    if (puVar2[1] == 0x17) {
      iVar5 = GetAuthStateEx(local_c,0,&local_10,&local_1c,&local_8,0);
      FUN_0053bd45(iVar5,local_10,local_8);
      if ((iVar5 < 0) || ((local_8 != -0x7ffb77d1 && (local_8 < 0)))) {
        if (local_8 != -0x7ffb77e0) goto LAB_00972094;
        param_2 = (undefined4 *)FUN_0096eec4(local_c);
      }
      else {
        iVar5 = GetAuthStateEx(local_c,L"http://Passport.NET/tb",&local_10,&local_1c,&local_8,0);
        FUN_0053bd45(iVar5,local_10,local_8);
        if (((iVar5 < 0) || (local_8 < 0)) || (local_10 < 0)) {
LAB_00972094:
          param_2 = (undefined4 *)0x80151103;
        }
        else {
          FUN_008c9297(0x36);
          FUN_0044fc25();
          local_18 = 0;
          param_2 = (undefined4 *)
                    AuthIdentityToService
                              (local_c,param_1 + 0x105c,param_1 + 0xe3c,0,&local_18,0,0,0);
          puVar2[1] = 0x18;
          PassportFreeMemory(local_18);
          if (-1 < (int)param_2) {
            param_2 = (undefined4 *)0x0;
          }
        }
      }
      if (*(int *)(param_1 + 0x1390) == 0) goto LAB_00972162;
      uVar4 = 0x35;
    }
    else {
      if (puVar2[1] != 0x18) {
        param_2 = (undefined4 *)0x80151913;
        goto LAB_00972162;
      }
      local_14 = 0;
      local_24 = 0;
      local_18 = 0;
      local_20 = 0;
      iVar5 = AuthIdentityToService
                        (local_c,param_1 + 0x105c,param_1 + 0xe3c,0x10000,&local_14,&local_24,
                         &local_18,&local_20);
      if (((iVar5 < 0) || (local_14 == 0)) || (local_18 == 0)) {
        FUN_0053bd45(iVar5,0,0);
        param_2 = (undefined4 *)0x80151103;
      }
      else {
        param_2 = (undefined4 *)FUN_00970de2(local_14,local_20,local_18,puVar2);
        if (-1 < (int)param_2) {
          param_2 = (undefined4 *)0x1500f0;
        }
        PassportFreeMemory(local_14);
        PassportFreeMemory(local_18);
      }
      uVar4 = 0x36;
    }
  }
  else {
    puVar2[3] = puVar2[3] + 1;
    if (*(uint *)(param_1 + 0xe10) < (uint)puVar2[3]) {
      uVar4 = GetAuthStateEx(local_c,0,&local_10,&local_1c,&local_8,0);
      FUN_0053bd45(uVar4,local_10,local_8);
      if ((((local_8 == -0x7ffb77d1) || (local_8 == -0x7ffb77e0)) || (local_8 == -0x7ffb77b8)) &&
         (iVar5 = CancelPendingRequest(local_c), -1 < iVar5)) {
        param_2 = (undefined4 *)FUN_0096eec4(local_c);
      }
      else {
        param_2 = (undefined4 *)0x8015190b;
        *(undefined4 *)(param_1 + 0x14) = 0x8015190b;
        *puVar2 = 0x8015190b;
      }
    }
    if (*(int *)(param_1 + 0x1390) == 0) {
      uVar4 = 0x36;
    }
    else {
      uVar4 = 0x35;
    }
  }
  FUN_008c9297(uVar4);
  FUN_0044fc25();
LAB_00972162:
  if ((int)param_2 < 0) {
    FUN_00555925(10,param_2,L"GetPassportTicketContinue Failed");
  }
  return (int)param_2;
}

