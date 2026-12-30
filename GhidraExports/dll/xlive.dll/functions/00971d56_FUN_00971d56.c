// FUN_00971d56 at 00971d56

undefined4 * __fastcall FUN_00971d56(undefined4 *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  wchar_t *pwVar7;
  
  param_1[6] = 0xffffffff;
  param_1[0x17d] = 6;
  param_1[0x17e] = 6;
  *param_1 = &PTR_FUN_0045f8c4;
  iVar4 = 6;
  puVar5 = &DAT_0045f86c;
  puVar6 = param_1 + 0x17f;
  for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = &DAT_0045f884;
  puVar6 = param_1 + 0x185;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  param_1[900] = 0x32;
  param_1[0x386] = 0;
  param_1[0x385] = 0;
  param_1[0x387] = 0;
  iVar4 = FUN_008851c8();
  if (iVar4 == 2) {
    FID_conflict__StringCchCopyW_12(param_1 + 0x389,0xc,L"production");
    pwVar7 = L"kdc.xboxlive.com";
  }
  else {
    iVar4 = FUN_008851c8();
    if (iVar4 == 1) {
      FID_conflict__StringCchCopyW_12(param_1 + 0x389,0xc,&DAT_0045f740);
      pwVar7 = L"kdc.part.xboxlive.com";
    }
    else {
      FID_conflict__StringCchCopyW_12(param_1 + 0x389,0xc,&DAT_0045f740);
      pwVar7 = L"kdc.test.xboxlive.com";
    }
  }
  FID_conflict__StringCchCopyW_12(param_1 + 0x395,0x104,pwVar7);
  FID_conflict__StringCchCopyW_12(param_1 + 0x417,0x104,L"http://");
  sVar1 = wcsnlen(L"http://",0x104);
  puVar5 = param_1 + 0x395;
  iVar4 = 0x104 - sVar1;
  sVar1 = wcsnlen(L"http://",0x104);
  FID_conflict__StringCchCopyW_12((int)param_1 + sVar1 * 2 + 0x105c,iVar4,puVar5);
  FID_conflict__StringCchCopyW_12(param_1 + 0x38f,0xc,L"LBI_KEY");
  memset(param_1 + 0x499,0,0xe4);
  memset(param_1 + 0x4d2,0,0x40);
  param_1[0x4e2] = 0xfa;
  param_1[0x207] = 0;
  *(undefined2 *)(param_1 + 0x4e5) = 0;
  param_1[0x4e6] = 0;
  uVar2 = FUN_008c922c();
  param_1[0x4e3] = uVar2;
  param_1[0x4e4] = 0;
  FUN_00970453();
  FUN_0096e683();
  return param_1;
}

