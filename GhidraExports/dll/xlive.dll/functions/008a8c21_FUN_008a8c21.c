// FUN_008a8c21 at 008a8c21

void __thiscall FUN_008a8c21(int param_1,int param_2,wchar_t *param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  wchar_t *_Str;
  wchar_t *_Str_00;
  long lVar4;
  int iVar5;
  short *psVar6;
  undefined4 uVar7;
  _SYSTEMTIME local_14;
  
  if (param_2 == 4) {
    uVar7 = 0x40;
    iVar3 = *(int *)(param_1 + 0xc) + 0x412;
  }
  else {
    if (param_2 == 5) {
      *(char *)(*(int *)(param_1 + 0xc) + 0x410) = (char)*param_3;
      iVar3 = FUN_009cf0b8(*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x410));
      iVar5 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 100) + 4));
      if (iVar5 != 0) {
        psVar6 = (short *)FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 100) + 4));
        psVar1 = psVar6 + 1;
        do {
          sVar2 = *psVar6;
          psVar6 = psVar6 + 1;
        } while (sVar2 != 0);
        if ((int)psVar6 - (int)psVar1 >> 1 != iVar3) {
          FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 100) + 4),&DAT_00402c3c);
        }
      }
      FUN_00950e3d(*(undefined4 *)(*(int *)(param_1 + 100) + 4),iVar3);
      iVar3 = FUN_009cf0e7(*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x410));
      if (iVar3 != 0) {
        FUN_008a85be(1);
        iVar5 = FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
        if (iVar5 != 0) {
          psVar6 = (short *)FUN_0088f1f8(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
          psVar1 = psVar6 + 1;
          do {
            sVar2 = *psVar6;
            psVar6 = psVar6 + 1;
          } while (sVar2 != 0);
          if ((int)psVar6 - (int)psVar1 >> 1 != iVar3) {
            FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),&DAT_00402c3c);
          }
        }
        FUN_00950e3d(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),iVar3);
        return;
      }
      FUN_008a85be(0);
      FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),&DAT_00402c3c);
      return;
    }
    if (param_2 == 6) {
      uVar7 = 0x18;
      iVar3 = *(int *)(param_1 + 0xc) + 0x492;
    }
    else {
      if (param_2 == 7) {
        param_3 = (wchar_t *)0x0;
        GetSystemTime(&local_14);
        local_14.wDay = 0xf;
        uVar7 = FUN_00938997(*(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
        _Str = (wchar_t *)FUN_0088f1f8(uVar7);
        uVar7 = FUN_00938997(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4));
        _Str_00 = (wchar_t *)FUN_0088f1f8(uVar7);
        lVar4 = wcstol(_Str,&param_3,10);
        local_14.wMonth = (WORD)lVar4;
        lVar4 = wcstol(_Str_00,&param_3,10);
        local_14.wYear = (WORD)lVar4;
        SystemTimeToFileTime(&local_14,(LPFILETIME)(*(int *)(param_1 + 0xc) + 0x4cc));
        return;
      }
      if (param_2 != 8) {
        return;
      }
      uVar7 = 5;
      iVar3 = *(int *)(param_1 + 0xc) + 0x4c2;
    }
  }
  FUN_009cf539(iVar3,param_3,uVar7);
  return;
}

