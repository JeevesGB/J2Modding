// FUN_00683040 at 00683040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00683040(char *param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  char *_Str2;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  int local_4;
  
  iVar2 = 0;
  if ((*(int *)(unaff_ESI + 8) != 0) && (DAT_007a0ff8 == 0)) {
    *(undefined4 *)(unaff_ESI + 0xc) = *in_EAX;
    *(undefined4 *)(unaff_ESI + 0x10) = in_EAX[1];
    *(undefined4 *)(unaff_ESI + 0x14) = in_EAX[2];
    *(undefined4 *)(unaff_ESI + 0x1c) = 0x41200000;
    *(undefined4 *)(unaff_ESI + 0x18) = 1;
    iVar3 = *(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2464) -
            *(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2460) >> 7;
    if (0 < iVar3) {
      local_4 = 0;
      do {
        _Str2 = (char *)(*(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2460) + local_4);
        iVar1 = __stricmp(param_1,_Str2);
        if (iVar1 == 0) {
          *(undefined4 *)(_Str2 + 0x60) = param_2;
          break;
        }
        local_4 = local_4 + 0x80;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar3);
    }
    iVar2 = FUN_00682fd0();
    _DAT_007687c4 = (float)*(int *)(iVar2 + 100);
    if (*(int *)(iVar2 + 100) < 0) {
      _DAT_007687c4 = _DAT_007687c4 + 4.2949673e+09;
    }
    _DAT_007687c4 = _DAT_007687c4 * 0.033333335;
  }
  return;
}

