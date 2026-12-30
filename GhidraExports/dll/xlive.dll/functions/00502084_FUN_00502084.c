// FUN_00502084 at 00502084

void FUN_00502084(void)

{
  int iVar1;
  undefined **ppuVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined **local_e30;
  wchar_t *local_e2c;
  undefined4 local_e28;
  undefined4 local_e24;
  undefined **local_e20;
  int local_e1c;
  undefined *local_e18;
  undefined1 *puStack_e14;
  undefined *puStack_e10;
  undefined2 uStack_e0c;
  undefined1 local_e0a [50];
  undefined4 local_dd8 [7];
  undefined4 local_dbc [9];
  undefined *local_d98;
  undefined *puStack_d94;
  undefined4 uStack_d90;
  undefined4 uStack_d8c;
  undefined1 local_d88 [48];
  undefined *local_d58;
  undefined1 *puStack_d54;
  undefined *puStack_d50;
  undefined2 uStack_d4c;
  undefined1 local_d4a [50];
  undefined *local_d18;
  undefined *puStack_d14;
  undefined4 uStack_d10;
  undefined4 uStack_d0c;
  undefined1 local_d08 [48];
  undefined *local_cd8;
  undefined *puStack_cd4;
  undefined *puStack_cd0;
  undefined2 uStack_ccc;
  undefined1 local_cca [50];
  undefined *local_c98;
  undefined1 *puStack_c94;
  undefined *puStack_c90;
  undefined2 uStack_c8c;
  undefined1 local_c8a [50];
  undefined *local_c58;
  undefined *puStack_c54;
  undefined *puStack_c50;
  undefined2 uStack_c4c;
  undefined1 local_c4a [50];
  wchar_t local_c18 [19];
  undefined4 local_bf2 [6];
  undefined *local_bd8;
  undefined1 *puStack_bd4;
  undefined *puStack_bd0;
  undefined2 uStack_bcc;
  undefined1 local_bca [50];
  wchar_t local_b98 [19];
  undefined4 local_b72 [6];
  undefined2 local_b58;
  undefined1 local_b56 [62];
  undefined *local_b18;
  undefined1 *puStack_b14;
  undefined *puStack_b10;
  undefined2 uStack_b0c;
  undefined1 local_b0a [50];
  undefined *local_ad8;
  undefined *puStack_ad4;
  undefined4 uStack_ad0;
  undefined4 uStack_acc;
  undefined1 local_ac8 [48];
  undefined *local_a98;
  undefined *puStack_a94;
  undefined *puStack_a90;
  undefined2 uStack_a8c;
  undefined1 local_a8a [50];
  undefined *local_a58;
  undefined1 *puStack_a54;
  undefined *puStack_a50;
  undefined2 uStack_a4c;
  undefined1 local_a4a [50];
  undefined *local_a18;
  undefined *puStack_a14;
  undefined *puStack_a10;
  undefined2 uStack_a0c;
  undefined1 local_a0a [50];
  undefined4 local_9d8 [7];
  undefined4 local_9bc [9];
  undefined *local_998;
  undefined1 *puStack_994;
  undefined *puStack_990;
  undefined2 uStack_98c;
  undefined1 local_98a [50];
  undefined4 local_958 [7];
  undefined4 local_93c [9];
  wchar_t local_918 [19];
  undefined4 local_8f2 [6];
  undefined *local_8d8;
  undefined1 *puStack_8d4;
  undefined *puStack_8d0;
  undefined2 uStack_8cc;
  undefined1 local_8ca [50];
  wchar_t local_898 [19];
  undefined4 local_872 [6];
  undefined2 local_858;
  undefined1 local_856 [62];
  undefined *local_818;
  undefined1 *puStack_814;
  undefined *puStack_810;
  undefined2 uStack_80c;
  undefined1 local_80a [50];
  undefined *local_7d8;
  undefined *puStack_7d4;
  undefined *puStack_7d0;
  undefined2 uStack_7cc;
  undefined1 local_7ca [50];
  undefined *local_798;
  undefined *puStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  undefined1 local_788 [48];
  undefined *local_758;
  undefined1 *puStack_754;
  undefined *puStack_750;
  undefined2 uStack_74c;
  undefined1 local_74a [50];
  undefined *local_718;
  undefined *puStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined1 local_708 [48];
  undefined4 local_6d8 [7];
  undefined4 local_6bc [9];
  undefined *local_698;
  undefined1 *puStack_694;
  undefined *puStack_690;
  undefined2 uStack_68c;
  undefined1 local_68a [50];
  undefined4 local_658 [7];
  undefined4 local_63c [9];
  wchar_t local_618 [19];
  undefined4 local_5f2 [6];
  undefined *local_5d8;
  undefined1 *puStack_5d4;
  undefined *puStack_5d0;
  undefined2 uStack_5cc;
  undefined1 local_5ca [50];
  wchar_t local_598 [19];
  undefined4 local_572 [6];
  undefined2 local_558;
  undefined1 local_556 [62];
  undefined1 local_518 [520];
  undefined1 local_310 [520];
  wchar_t local_108 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00a6e968 != 0) {
    FUN_004feaf3();
  }
  iVar1 = SHGetFolderPathW(0,0x25,0,0,local_518);
  if (-1 < iVar1) {
    iVar1 = FUN_008851c8();
    if (iVar1 == 2) {
      iVar1 = FUN_004d9674(local_310,0x104,L"%s\\%s",local_518);
    }
    else {
      iVar1 = FID_conflict__StringCchCopyW_12(local_310,0x104,L"xlivefnt.dll");
    }
    if (-1 < iVar1) {
      local_e1c = FUN_004eed7f(local_310,&DAT_00a6e968,2);
      if (-1 < local_e1c) {
        local_b18 = &DAT_005f0031;
        puStack_b14 = &LAB_006f0046;
        puStack_b10 = &DAT_0074006e;
        uStack_b0c = 0;
        memset(local_b0a,0,0x32);
        local_ad8 = &DAT_00650053;
        puStack_ad4 = &DAT_006f0067;
        uStack_ad0 = 0x550065;
        uStack_acc = 0x49;
        memset(local_ac8,0,0x30);
        local_a98 = &DAT_0065004d;
        puStack_a94 = &DAT_00720069;
        puStack_a90 = &DAT_006f0079;
        uStack_a8c = 0;
        memset(local_a8a,0,0x32);
        local_a58 = &DAT_005f0032;
        puStack_a54 = &LAB_006f0046;
        puStack_a50 = &DAT_0074006e;
        uStack_a4c = 0;
        memset(local_a4a,0,0x32);
        local_a18 = &DAT_0065004d;
        puStack_a14 = &DAT_00720069;
        puStack_a10 = &DAT_006f0079;
        uStack_a0c = 0;
        memset(local_a0a,0,0x32);
        pwVar3 = L"Malgun Gothic";
        puVar5 = local_9d8;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          puVar5 = puVar5 + 1;
        }
        puVar5 = local_9bc;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        local_998 = &DAT_005f0033;
        puStack_994 = &LAB_006f0046;
        puStack_990 = &DAT_0074006e;
        uStack_98c = 0;
        memset(local_98a,0,0x32);
        pwVar3 = L"Malgun Gothic";
        puVar5 = local_958;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          puVar5 = puVar5 + 1;
        }
        puVar5 = local_93c;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        pwVar3 = L"Microsoft JhengHei";
        pwVar4 = local_918;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pwVar4 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          pwVar4 = pwVar4 + 2;
        }
        *pwVar4 = *pwVar3;
        puVar5 = local_8f2;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_8d8 = &DAT_005f0034;
        puStack_8d4 = &LAB_006f0046;
        puStack_8d0 = &DAT_0074006e;
        uStack_8cc = 0;
        memset(local_8ca,0,0x32);
        pwVar3 = L"Microsoft JhengHei";
        pwVar4 = local_898;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pwVar4 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          pwVar4 = pwVar4 + 2;
        }
        *pwVar4 = *pwVar3;
        puVar5 = local_872;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_858 = 0;
        memset(local_856,0,0x3e);
        local_818 = &DAT_005f0032;
        puStack_814 = &LAB_006f0046;
        puStack_810 = &DAT_0074006e;
        uStack_80c = 0;
        memset(local_80a,0,0x32);
        local_7d8 = &DAT_0065004d;
        puStack_7d4 = &DAT_00720069;
        puStack_7d0 = &DAT_006f0079;
        uStack_7cc = 0;
        memset(local_7ca,0,0x32);
        local_798 = &DAT_00650053;
        puStack_794 = &DAT_006f0067;
        uStack_790 = 0x550065;
        uStack_78c = 0x49;
        memset(local_788,0,0x30);
        local_758 = &DAT_005f0031;
        puStack_754 = &LAB_006f0046;
        puStack_750 = &DAT_0074006e;
        uStack_74c = 0;
        memset(local_74a,0,0x32);
        local_718 = &DAT_00650053;
        puStack_714 = &DAT_006f0067;
        uStack_710 = 0x550065;
        uStack_70c = 0x49;
        memset(local_708,0,0x30);
        pwVar3 = L"Malgun Gothic";
        puVar5 = local_6d8;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          puVar5 = puVar5 + 1;
        }
        puVar5 = local_6bc;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        local_698 = &DAT_005f0033;
        puStack_694 = &LAB_006f0046;
        puStack_690 = &DAT_0074006e;
        uStack_68c = 0;
        memset(local_68a,0,0x32);
        pwVar3 = L"Malgun Gothic";
        puVar5 = local_658;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          puVar5 = puVar5 + 1;
        }
        puVar5 = local_63c;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        pwVar3 = L"Microsoft JhengHei";
        pwVar4 = local_618;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pwVar4 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          pwVar4 = pwVar4 + 2;
        }
        *pwVar4 = *pwVar3;
        puVar5 = local_5f2;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_5d8 = &DAT_005f0034;
        puStack_5d4 = &LAB_006f0046;
        puStack_5d0 = &DAT_0074006e;
        uStack_5cc = 0;
        memset(local_5ca,0,0x32);
        pwVar3 = L"Microsoft JhengHei";
        pwVar4 = local_598;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pwVar4 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          pwVar4 = pwVar4 + 2;
        }
        *pwVar4 = *pwVar3;
        puVar5 = local_572;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_558 = 0;
        memset(local_556,0,0x3e);
        local_e18 = &DAT_005f0033;
        puStack_e14 = &LAB_006f0046;
        puStack_e10 = &DAT_0074006e;
        uStack_e0c = 0;
        memset(local_e0a,0,0x32);
        pwVar3 = L"Malgun Gothic";
        puVar5 = local_dd8;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          puVar5 = puVar5 + 1;
        }
        puVar5 = local_dbc;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        local_d98 = &DAT_00650053;
        puStack_d94 = &DAT_006f0067;
        uStack_d90 = 0x550065;
        uStack_d8c = 0x49;
        memset(local_d88,0,0x30);
        local_d58 = &DAT_005f0031;
        puStack_d54 = &LAB_006f0046;
        puStack_d50 = &DAT_0074006e;
        uStack_d4c = 0;
        memset(local_d4a,0,0x32);
        local_d18 = &DAT_00650053;
        puStack_d14 = &DAT_006f0067;
        uStack_d10 = 0x550065;
        uStack_d0c = 0x49;
        memset(local_d08,0,0x30);
        local_cd8 = &DAT_0065004d;
        puStack_cd4 = &DAT_00720069;
        puStack_cd0 = &DAT_006f0079;
        uStack_ccc = 0;
        memset(local_cca,0,0x32);
        local_c98 = &DAT_005f0032;
        puStack_c94 = &LAB_006f0046;
        puStack_c90 = &DAT_0074006e;
        uStack_c8c = 0;
        memset(local_c8a,0,0x32);
        local_c58 = &DAT_0065004d;
        puStack_c54 = &DAT_00720069;
        puStack_c50 = &DAT_006f0079;
        uStack_c4c = 0;
        memset(local_c4a,0,0x32);
        pwVar3 = L"Microsoft JhengHei";
        pwVar4 = local_c18;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pwVar4 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          pwVar4 = pwVar4 + 2;
        }
        *pwVar4 = *pwVar3;
        puVar5 = local_bf2;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_bd8 = &DAT_005f0034;
        puStack_bd4 = &LAB_006f0046;
        puStack_bd0 = &DAT_0074006e;
        uStack_bcc = 0;
        memset(local_bca,0,0x32);
        pwVar3 = L"Microsoft JhengHei";
        pwVar4 = local_b98;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)pwVar4 = *(undefined4 *)pwVar3;
          pwVar3 = pwVar3 + 2;
          pwVar4 = pwVar4 + 2;
        }
        *pwVar4 = *pwVar3;
        puVar5 = local_b72;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_b58 = 0;
        memset(local_b56,0,0x3e);
        if ((DAT_00a6e1e8 & 0x3ff) == 0x11) {
          ppuVar2 = &local_818;
        }
        else {
          ppuVar2 = &local_e18;
          if ((DAT_00a6e1e8 & 0x3ff) != 0x12) {
            ppuVar2 = &local_b18;
          }
        }
        uVar6 = 1;
        ppuVar2 = ppuVar2 + 0x10;
        do {
          if (local_e1c < 0) goto LAB_0050265a;
          local_e1c = FUN_00501197(DAT_00a6e968,ppuVar2 + -0x10,0,local_108,0x80);
          if (-1 < local_e1c) {
            pwVar3 = wcschr(local_108,L'#');
            if (pwVar3 != (wchar_t *)0x0) {
              *pwVar3 = L'\0';
              local_e24 = 0;
              local_e2c = local_108;
              local_e20 = ppuVar2 + 0x10;
              local_e28 = 0;
              local_e30 = ppuVar2;
              local_e1c = FUN_00967916(&local_e30,uVar6 == 1);
            }
          }
          uVar6 = uVar6 + 1;
          ppuVar2 = ppuVar2 + 0x30;
        } while (uVar6 < 5);
        if (-1 < local_e1c) goto LAB_00502665;
      }
    }
  }
LAB_0050265a:
  local_e1c = FUN_0050095c();
LAB_00502665:
  FUN_0045228a();
  return;
}

