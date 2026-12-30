// FUN_008ec387 at 008ec387

undefined4 FUN_008ec387(int param_1,int param_2,wchar_t *param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_3 == (wchar_t *)0x0) {
    uVar3 = 0x80070057;
  }
  else if (param_1 == 0 && param_2 == 0) {
    uVar3 = FUN_008ec332(param_3,param_4);
  }
  else {
    cVar1 = FUN_0053c165(param_1,param_2);
    cVar2 = FUN_008ec31e(param_1,param_2);
    uVar4 = 0;
    do {
      if ((&DAT_00a69c10)[uVar4 * 8] == cVar2) {
        StringCchCopyNW((ushort *)param_3,param_4,*(ushort **)(uVar4 * 8 + 0xa69c14),3);
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x14);
    if (uVar4 != 0x14) {
      _StringCchCatA_12(param_3,param_4,&DAT_0044da24);
      uVar4 = 0;
      do {
        if ((&DAT_00a69af0)[uVar4 * 8] == cVar1) {
          wcscat_s(param_3,param_4,*(wchar_t **)(uVar4 * 8 + 0xa69af4));
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x24);
      if (uVar4 != 0x24) {
        return 0;
      }
    }
    uVar3 = 0x80004005;
  }
  return uVar3;
}

