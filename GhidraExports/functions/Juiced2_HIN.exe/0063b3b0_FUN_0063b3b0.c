// FUN_0063b3b0 at 0063b3b0

void FUN_0063b3b0(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *_Src;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  uint *puVar6;
  size_t _Size;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  int *_Dst;
  
  iVar1 = *(int *)(unaff_ESI + 0x1c);
  piVar4 = *(int **)(unaff_ESI + 0xc);
  cVar3 = (char)param_2;
  iVar7 = iVar1 - (int)piVar4 >> 2;
  iVar8 = iVar7 + 1;
  uVar2 = *(uint *)(unaff_ESI + 0x24);
  if ((param_1 + iVar8) * 2 < uVar2) {
    _Dst = (int *)(*(int *)(unaff_ESI + 0x20) +
                  ((uVar2 - (param_1 + iVar8) >> 1) + (-(uint)((char)param_2 != '\0') & param_1)) *
                  4);
    if (_Dst < piVar4) {
      if ((int *)(iVar1 + 4) != piVar4) {
        _memmove(_Dst,piVar4,(iVar1 + 4) - (int)piVar4);
      }
    }
    else {
      _Size = (iVar1 - (int)piVar4) + 4;
      if (0 < (int)_Size) {
        _memmove((void *)((iVar8 * 4 - _Size) + (int)_Dst),piVar4,_Size);
      }
    }
  }
  else {
    puVar6 = (uint *)(unaff_ESI + 0x24);
    if (*(uint *)(unaff_ESI + 0x24) < param_1) {
      puVar6 = &param_1;
    }
    iVar1 = uVar2 + 2 + *puVar6;
    piVar4 = FUN_00571db0();
    param_2 = FUN_0056e300(iVar1 * 4,0x10,0,0,piVar4);
    _Dst = (int *)(param_2 +
                  ((iVar1 - (param_1 + iVar8) >> 1) + (-(uint)(cVar3 != '\0') & param_1)) * 4);
    _Src = *(void **)(unaff_ESI + 0xc);
    pvVar5 = (void *)(*(int *)(unaff_ESI + 0x1c) + 4);
    if (pvVar5 != _Src) {
      _memmove(_Dst,_Src,(int)pvVar5 - (int)_Src);
    }
    if (*(int *)(unaff_ESI + 0x20) != 0) {
      FUN_0056e3b0(*(int *)(unaff_ESI + 0x20));
    }
    *(int *)(unaff_ESI + 0x20) = param_2;
    *(int *)(unaff_ESI + 0x24) = iVar1;
  }
  *(int **)(unaff_ESI + 0xc) = _Dst;
  iVar1 = *_Dst;
  *(int *)(unaff_ESI + 4) = iVar1;
  *(int *)(unaff_ESI + 8) = iVar1 + 0x80;
  *(int **)(unaff_ESI + 0x1c) = _Dst + iVar7;
  iVar1 = _Dst[iVar7];
  *(int *)(unaff_ESI + 0x14) = iVar1;
  *(int *)(unaff_ESI + 0x18) = iVar1 + 0x80;
  return;
}

