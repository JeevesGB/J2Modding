// FUN_0053b2e7 at 0053b2e7

void FUN_0053b2e7(int param_1,uint param_2,int param_3,void *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_574 [7];
  undefined4 local_558;
  int local_554 [5];
  uint local_540;
  int local_53c;
  void *local_538;
  int local_534;
  uint local_530;
  undefined1 local_52c [520];
  undefined1 local_324 [12];
  int local_318;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_538 = param_4;
  local_540 = param_2 & 0xf;
  local_554[0] = 0;
  local_554[1] = 0;
  puVar6 = local_574;
  local_574[0] = 0;
  for (iVar4 = 6; puVar6 = puVar6 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
  }
  local_53c = 0x65b;
  local_534 = 0;
  memset(&local_530,0,0x528);
  local_554[4] = param_2 >> 8 & 1;
  if (((param_2 & 0x20) == 0) && (iVar4 = FUN_004fed88(), iVar4 != 0)) {
    if (((param_1 == 0) || (param_1 == 0xff)) && (local_540 != 0)) {
      FUN_004feb07();
      local_534 = param_1;
      local_530 = param_2;
      if (param_3 != 0) {
        FID_conflict__StringCchCopyW_12(local_52c,0x104,param_3);
      }
      if (local_538 != (void *)0x0) {
        memcpy_s(local_324,0x18,local_538,0x18);
      }
      while ((iVar4 = FUN_004fe9b2(), iVar4 != 0 && (iVar4 = FUN_004fed25(1), iVar4 < 0))) {
        SleepEx(10,0);
      }
      local_554[2] = 0;
      local_554[3] = 0;
      local_538 = (void *)0x0;
      if ((param_2 >> 9 & 1) == 0) {
        local_558 = FUN_00543529(0x4d);
        if (local_540 == 1) {
          if ((local_318 == 0) || (local_318 == 0x585207d1)) {
            uVar7 = 0x46;
          }
          else {
            uVar7 = 0x47;
          }
        }
        else if (local_540 == 2) {
          uVar7 = 0x45;
        }
        else if (local_540 == 6) {
          if ((local_318 == 0) || (local_318 == 0x585207d1)) {
            uVar7 = 0x4a;
          }
          else {
            uVar7 = 0x4b;
          }
        }
        else {
          uVar7 = 0x4c;
        }
        iVar4 = FUN_00543529(uVar7);
        local_554[2] = FUN_00543529(0x4e);
        local_554[3] = FUN_00543529(0x48);
        bVar5 = false;
        if (((iVar4 == 0) || (local_554[2] == 0)) || (local_554[3] == 0)) {
          local_53c = 0x4c7;
        }
        else {
          iVar2 = FUN_00547775(local_574 + 3,0,1,0);
          if (iVar2 < 0) goto LAB_0053b764;
          do {
            iVar2 = FUN_0053ade2(param_1,local_558,iVar4,2,local_554 + 2,1,3,local_554,local_574);
          } while (iVar2 == 5);
          bVar1 = bVar5;
          if (iVar2 == 0x3e5) {
            local_538 = (void *)0x1;
            iVar4 = FUN_005384ef(local_574,0,1);
            if ((iVar4 != 0) || (iVar2 = local_53c, bVar1 = true, local_554[0] != 0)) {
              local_53c = 0x4c7;
              iVar2 = local_53c;
              bVar1 = bVar5;
            }
          }
          bVar5 = bVar1;
          local_53c = iVar2;
          FUN_004fe7a5(local_574[3]);
        }
        if (!bVar5) goto LAB_0053b764;
        if (local_538 != (void *)0x0) {
          FUN_004fed38();
          local_538 = (void *)0x0;
        }
      }
      if (local_554[4] == 0) {
        if (local_538 != (void *)0x0) {
          FUN_004fed38();
        }
        if (local_540 == 6) {
          local_540 = 0;
          iVar4 = FUN_00549d4e(&local_540);
          if ((iVar4 < 0) || (local_540 != 1)) {
            if (local_540 == 0) {
              if ((local_318 == 0) || (local_318 == 0x585207d1)) {
                FUN_005050d8();
              }
              FUN_0053cea9(1);
              if ((local_318 == 0) || (local_318 == 0x585207d1)) {
                uVar7 = 0x16;
              }
              else {
                uVar7 = 0x15;
              }
              FUN_005091af(uVar7,0);
              local_53c = 0;
            }
            else {
              local_53c = 0x65b;
            }
          }
          else {
            if ((local_318 == 0) || (local_318 == 0x585207d1)) {
              local_538 = (void *)FUN_00504a2b(0,1);
            }
            else {
              local_538 = (void *)FUN_00504cbd(1);
            }
            if (-1 < (int)local_538) {
              local_538 = (void *)FUN_0053cea9(1);
              puVar6 = local_574;
              for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar6 = 0;
                puVar6 = puVar6 + 1;
              }
              iVar4 = FUN_00547775(local_574 + 3,0,1,0);
              if (-1 < iVar4) {
                uVar7 = FUN_00543529(0x4d);
                uVar3 = FUN_00543529(0x44);
                local_554[4] = FUN_00543529(0x49);
                do {
                  iVar4 = FUN_0053ade2(param_1,uVar7,uVar3,1,local_554 + 4,0,2,local_554,local_574);
                } while (iVar4 == 5);
                if (iVar4 == 0x3e5) {
                  FUN_005384ef(local_574,0,1);
                }
                FUN_004fe7a5(local_574[3]);
              }
            }
            local_53c = FUN_004d5115(local_538);
          }
        }
        else {
          iVar4 = FUN_00500eac(1);
          if (iVar4 == 0) {
            local_53c = 5;
          }
          else {
            uVar7 = FUN_0053831d(0xfe,0x2100c,&local_534,0x52c);
            local_53c = FUN_0053972c(uVar7,0);
          }
        }
      }
    }
    else {
      local_53c = 0x57;
    }
  }
LAB_0053b764:
  FUN_0045228a();
  return;
}

