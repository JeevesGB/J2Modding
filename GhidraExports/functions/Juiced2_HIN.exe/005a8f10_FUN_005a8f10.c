// FUN_005a8f10 at 005a8f10

void FUN_005a8f10(void)

{
  int iVar1;
  uint uVar2;
  void *_Src;
  int *piVar3;
  void *pvVar4;
  size_t _Size;
  int iVar5;
  int unaff_ESI;
  int *_Dst;
  int local_10;
  int local_c;
  
  iVar1 = *(int *)(unaff_ESI + 0x1c);
  piVar3 = *(int **)(unaff_ESI + 0xc);
  uVar2 = *(uint *)(unaff_ESI + 0x24);
  iVar5 = iVar1 - (int)piVar3 >> 2;
  local_10 = 1;
  if ((uint)((iVar5 + 2) * 2) < uVar2) {
    _Dst = (int *)(*(int *)(unaff_ESI + 0x20) + (uVar2 - (iVar5 + 2) >> 1) * 4);
    if (_Dst < piVar3) {
      if ((int *)(iVar1 + 4) != piVar3) {
        _memmove(_Dst,piVar3,(iVar1 + 4) - (int)piVar3);
      }
    }
    else {
      _Size = (iVar1 - (int)piVar3) + 4;
      if (0 < (int)_Size) {
        _memmove((void *)(((iVar5 + 1) * 4 - _Size) + (int)_Dst),piVar3,_Size);
      }
    }
  }
  else {
    piVar3 = (int *)(unaff_ESI + 0x24);
    if (*(int *)(unaff_ESI + 0x24) == 0) {
      piVar3 = &local_10;
    }
    iVar1 = uVar2 + 2 + *piVar3;
    local_c = iVar1;
    piVar3 = FUN_00571db0();
    local_10 = FUN_0056e300(iVar1 * 4,0x10,0,0,piVar3);
    _Dst = (int *)(local_10 + ((uint)(iVar1 - (iVar5 + 2)) >> 1) * 4);
    _Src = *(void **)(unaff_ESI + 0xc);
    pvVar4 = (void *)(*(int *)(unaff_ESI + 0x1c) + 4);
    if (pvVar4 != _Src) {
      _memmove(_Dst,_Src,(int)pvVar4 - (int)_Src);
    }
    if (*(int *)(unaff_ESI + 0x20) != 0) {
      FUN_0056e3b0(*(int *)(unaff_ESI + 0x20));
    }
    *(int *)(unaff_ESI + 0x20) = local_10;
    *(int *)(unaff_ESI + 0x24) = local_c;
  }
  *(int **)(unaff_ESI + 0xc) = _Dst;
  iVar1 = *_Dst;
  *(int *)(unaff_ESI + 4) = iVar1;
  *(int *)(unaff_ESI + 8) = iVar1 + 0x80;
  *(int **)(unaff_ESI + 0x1c) = _Dst + iVar5;
  iVar1 = _Dst[iVar5];
  *(int *)(unaff_ESI + 0x14) = iVar1;
  *(int *)(unaff_ESI + 0x18) = iVar1 + 0x80;
  return;
}

