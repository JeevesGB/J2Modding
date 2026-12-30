// FUN_004d85ca at 004d85ca

DWORD FUN_004d85ca(int *param_1,uint param_2)

{
  uint _Size;
  DWORD DVar1;
  void *_Dst;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint local_8;
  
  if (param_1 == (int *)0x0) {
    DVar1 = 0x80070057;
  }
  else {
    _Size = param_2 + 1;
    if (param_2 < _Size) {
      _Dst = (void *)FUN_00543191(_Size);
      if (_Dst == (void *)0x0) {
        DVar1 = 0x8007000e;
      }
      else {
        memset(_Dst,0,_Size);
        iVar2 = WinHttpReadData(*(undefined4 *)(local_8 + 8),_Dst,param_2,&local_8);
        if (iVar2 == 0) {
          DVar1 = GetLastError();
          if (0 < (int)DVar1) {
            DVar1 = DVar1 & 0xffff | 0x80070000;
          }
        }
        else if (param_2 == local_8) {
          iVar2 = *param_1;
          if (iVar2 == 0) {
            iVar2 = FUN_00543191(_Size);
            *param_1 = iVar2;
            if (iVar2 == 0) {
              DVar1 = 0x8007000e;
            }
            else {
              DVar1 = FID_conflict__StringCchCopyA_12(iVar2,_Size,_Dst);
            }
          }
          else {
            iVar3 = _scprintf("%s%s",iVar2,_Dst);
            pcVar4 = (char *)FUN_00543191(iVar3 + 1U);
            *param_1 = (int)pcVar4;
            if (pcVar4 == (char *)0x0) {
              DVar1 = 0x8007000e;
            }
            else {
              DVar1 = StringCbPrintfA(pcVar4,iVar3 + 1U,"%s%s",iVar2,_Dst);
            }
            if (iVar2 != 0) {
              FUN_005431b5(iVar2);
            }
          }
        }
        else {
          DVar1 = 0x80004005;
        }
        FUN_005431b5(_Dst);
      }
    }
    else {
      DVar1 = 0x80070057;
    }
  }
  return DVar1;
}

