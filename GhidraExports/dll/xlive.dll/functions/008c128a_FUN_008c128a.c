// FUN_008c128a at 008c128a

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_008c128a(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined4 local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  undefined4 local_18c;
  int local_188 [2];
  undefined1 local_180 [116];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18c = 0;
  local_1a0 = param_1;
  iVar2 = FUN_00939082(*(undefined4 *)(param_1 + 4),param_2,&local_18c);
  uVar6 = local_18c;
  if (iVar2 < 0) goto LAB_008c1578;
  uVar3 = FUN_0094552b(L"LogonPane");
  iVar2 = FUN_0093eb31(uVar6,uVar3);
  if ((iVar2 == 0) || (iVar2 = FUN_0093e5b3(iVar2,&local_198), iVar2 < 0)) goto LAB_008c1578;
  FUN_008bd93a(param_3,local_198);
  pwVar7 = (wchar_t *)0x0;
  local_19c = 1;
  if (*(int *)(DAT_00a7b3a0 + 0x260) == 1) {
    if (*(int *)(DAT_00a7b3a0 + 600) == 0) {
      local_190 = *(int *)(DAT_00a7b3a0 + 0x5c);
      iVar2 = FUN_008bd252(0x20000);
      iVar4 = FUN_008bd252(0x20000000);
      local_194 = FUN_008bd252(0x40000000);
      local_188[0] = FUN_008bd252(0x80000000);
      iVar5 = FUN_008bd252(0x200000);
      if (iVar2 == 0) {
        if (iVar4 == 0) {
LAB_008c14b7:
          if (local_194 == 0) {
            if (local_188[0] == 0) {
              if (*(int *)(DAT_00a7b3a0 + 0xac) != 0) goto LAB_008c14db;
              pwVar7 = L"UserList.xur";
            }
            else {
              pwVar7 = L"UserList_Delete.xur";
            }
            goto LAB_008c151f;
          }
        }
LAB_008c14e9:
        uVar1 = *(uint *)(DAT_00a7b3a0 + 0x58);
        local_19c = 0;
        FUN_008bd26c(0);
        param_4 = uVar1 & 0xff;
        FUN_008c09b9(uVar1 & 0xff);
        FUN_0093bef1(local_18c,uVar1,0);
      }
      else {
        if (iVar4 != 0) goto LAB_008c14e9;
        if ((iVar5 == 0) && (local_190 == 0xff)) goto LAB_008c14b7;
        uVar1 = *(uint *)(DAT_00a7b3a0 + 0x58);
        local_188[0] = FUN_008bd26c(0);
        local_19c = 0;
        param_4 = uVar1 & 0xff;
        FUN_008c09b9(uVar1 & 0xff);
        FUN_0093bef1(local_18c,uVar1,0);
        if (local_190 == 0xff) {
LAB_008c14db:
          pwVar7 = L"status.xur";
          goto LAB_008c151f;
        }
        FUN_008d47c7(local_190);
        FUN_008c0a3d(&local_190);
        FUN_008bd3bf(uVar1,local_190);
        local_194 = 0;
        local_188[1] = 0;
        memset(local_180,0,0x178);
        FUN_008c03ee(local_188 + 1);
        if (local_10c[0] != '\0') {
          FUN_008bd9b2(local_10c,local_188,&local_194);
        }
        if (local_194 != 0) {
          iVar2 = FUN_008c3a5b();
          if (iVar2 != 0) {
            pwVar7 = L"wait.xur";
            goto LAB_008c151f;
          }
          goto LAB_008c14db;
        }
      }
      pwVar7 = L"PassportSignIn.xur";
    }
    else {
      pwVar7 = L"status.xur";
    }
  }
LAB_008c151f:
  uVar6 = FUN_008c49ac(*(undefined4 *)(local_1a0 + 4));
  iVar2 = FUN_0093c158(uVar6,pwVar7,local_198,&local_1a4);
  if ((-1 < iVar2) && (FUN_0093c3fa(local_18c,local_1a4,param_4), local_19c != 0)) {
    *(undefined4 *)(local_198 + 0x10) = 0xfe;
  }
LAB_008c1578:
  FUN_0045228a();
  return;
}

