// FUN_0096996a at 0096996a

int FUN_0096996a(int param_1,int param_2,wchar_t *param_3,undefined4 param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_64 [4];
  wchar_t *local_60;
  undefined1 local_3c [20];
  undefined1 local_28 [4];
  int local_24;
  int local_14;
  undefined4 local_10 [2];
  int local_8;
  
  FUN_0093ce6c(local_28);
  iVar5 = param_1;
  FUN_0093e754(param_1,L"DesignTime",local_10);
  FUN_0093e98b(iVar5,local_10[0],0,local_28);
  if (local_24 == 0) {
    puVar9 = local_64;
    uVar3 = FUN_0093e68b(iVar5);
    FUN_0093e55d(uVar3,puVar9);
    pwVar2 = param_3;
    pwVar6 = L"XuiCanvas";
    pwVar4 = local_60;
    do {
      wVar1 = *pwVar4;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_009699fa:
        iVar7 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_009699ff;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_009699fa;
      pwVar4 = pwVar4 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_009699ff:
    if (iVar7 != 0) {
      FUN_00939051(iVar5,&param_3);
      pwVar4 = local_60;
      if (param_3 != (wchar_t *)0x0) {
        pwVar4 = param_3;
      }
      FUN_00961375(pwVar2,&DAT_0045f620,pwVar4);
      iVar7 = -1;
      param_1 = iVar5;
      while (param_1 != 0) {
        iVar7 = iVar7 + 1;
        FUN_0093e61e(param_1,&param_1);
      }
      iVar7 = FUN_009698b9(iVar5,iVar7,pwVar2,param_4);
      if (iVar7 < 0) goto LAB_009699aa;
    }
    local_8 = 0;
    FUN_00938d27(iVar5,&local_8);
    while (local_8 != 0) {
      FUN_008c498d();
      FUN_009424db(local_8,local_3c);
      if (local_14 == 0) {
        puVar9 = local_64;
        uVar3 = FUN_0093e68b(local_8);
        FUN_0093e55d(uVar3,puVar9);
        if (param_2 == 0) {
          pwVar6 = L"XuiVisual";
          pwVar4 = local_60;
          do {
            wVar1 = *pwVar4;
            bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
            if (wVar1 != *pwVar6) {
LAB_00969ad6:
              iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_00969adb;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar4[1];
            bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
            if (wVar1 != pwVar6[1]) goto LAB_00969ad6;
            pwVar4 = pwVar4 + 2;
            pwVar6 = pwVar6 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_00969adb:
          if (iVar5 == 0) goto LAB_00969b08;
        }
        uVar3 = *(undefined4 *)(pwVar2 + 4);
        iVar7 = FUN_0096996a(local_8,param_2,pwVar2,param_4);
        FUN_0096938e(uVar3);
        if (iVar7 < 0) goto LAB_009699aa;
      }
LAB_00969b08:
      FUN_00938da7(local_8,&local_8);
    }
  }
  iVar7 = 0;
LAB_009699aa:
  FUN_0093d24e(local_28);
  return iVar7;
}

