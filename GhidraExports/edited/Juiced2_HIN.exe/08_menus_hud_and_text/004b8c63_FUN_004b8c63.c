// FUN_004b8c63 at 004b8c63

void __fastcall FUN_004b8c63(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar5;
  int iVar6;
  undefined4 *local_94;
  int iStack_90;
  int local_8c;
  uint local_88 [4];
  int local_78;
  int local_74;
  int local_70 [4];
  wchar_t awStack_60 [4];
  char acStack_58 [8];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_94;
  iVar1 = FUN_004a99a3();
  if (*(int *)(iVar1 + 4) != 2) {
    iVar6 = 1;
    uVar2 = extraout_ECX;
    iVar1 = FUN_004a99a3();
    FUN_004aa90b(uVar2,iVar1,iVar6);
  }
  FUN_0040c3c2(local_88);
  FUN_0040c3c2(local_70);
  uVar2 = FUN_0056a1a0("RIVALSMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("LAPS_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = FUN_0056a1a0("LAPS_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = FUN_0056a1a0("ROUTENAME",0);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  FUN_00554130(*(int *)(param_1 + 0xc));
  local_78 = FUN_0056a1a0("RIVALSBG01",0);
  iVar1 = FUN_004a99a3();
  if (*(int *)(iVar1 + 4) == 2) {
    puVar3 = FUN_004ace01();
    puVar3 = puVar3 + 3;
  }
  else {
    iVar1 = FUN_004a99a3();
    puVar3 = FUN_004ac8b5(iVar1);
  }
  local_8c = 8;
  local_94 = puVar3;
  if (puVar3[6] == 10) {
    local_8c = 2;
  }
  else {
    iVar1 = FUN_004a99a3();
    if (*(int *)(iVar1 + 4) == 2) {
      local_8c = 5;
    }
  }
  iVar1 = FUN_004a99a3();
  uVar5 = (uint)(*(int *)(iVar1 + 4) != 2);
  if ((puVar3[6] == 8) || (puVar3[6] == 9)) {
    FUN_00444caf(local_88);
    FUN_0040c515(local_88);
    FUN_005545e0(*(int *)(param_1 + 0xc),local_88,0,(char *)0x0,-1);
  }
  else {
    puVar3 = local_94;
    if ((int)uVar5 < local_8c) {
      do {
        piVar4 = FUN_00575c80(&local_74);
        iStack_90 = (**(code **)(*(int *)*piVar4 + 8))();
        FUN_00499328();
        if ((iStack_90 == 5) || (iStack_90 == 8)) {
          FUN_0040c480(local_88);
          FUN_0040c4c2(local_88);
          _swprintf_s(awStack_60,3,L"%d",uVar5);
        }
        else if (uVar5 == 1) {
          FUN_00444caf(local_88);
        }
        else {
          FUN_00570730(extraout_ECX_00,acStack_58,"%d ");
          FUN_00444caf(local_88);
        }
        FUN_0040c515(local_88);
        FUN_005545b0((void *)0x0,*(int *)(param_1 + 0xc),local_88,(float)(int)uVar5);
        uVar5 = uVar5 + 1;
        puVar3 = local_94;
      } while ((int)uVar5 < local_8c);
    }
  }
  FUN_00555530(*(uint *)(param_1 + 0x7c));
  uVar2 = 0x3f000000;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f000000;
  FUN_0044f34f(1);
  *(undefined4 *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  FUN_0044f34f(1);
  if (puVar3[6] == 10) {
    FUN_00418ad5(local_78);
    FUN_00418ad5(*(int *)(param_1 + 0xc));
  }
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  FUN_004af210(local_94[1],
               *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + local_94[1] * 4
                                  ) + 4));
  FUN_00570730(extraout_ECX_01,acStack_50,"Flyer_%s_Eng");
  FUN_00548270(acStack_50);
  FUN_00408cd6();
  FUN_0044acb6();
  FUN_0040c332(&iStack_90);
  if (local_70[0] != 0) {
    FUN_0056e3b0(local_70[0]);
  }
  if (local_88[0] != 0) {
    FUN_0056e3b0(local_88[0]);
  }
  __security_check_cookie(local_c ^ (uint)&local_94);
  return;
}

