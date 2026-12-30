// FUN_00988ff0 at 00988ff0

undefined4 FUN_00988ff0(void *param_1,int param_2)

{
  char *_Dst;
  int iVar1;
  undefined4 uVar2;
  uint _Size;
  char *pcVar3;
  
  _Size = (param_2 - (int)param_1) + 1;
  _Dst = operator_new(_Size);
  uVar2 = 0;
  if (_Dst != (char *)0x0) {
    FID_conflict__memcpy(_Dst,param_1,_Size);
    pcVar3 = _Dst;
    while ((pcVar3 < _Dst + (param_2 - (int)param_1) && (iVar1 = FUN_007cbddf(pcVar3), -1 < iVar1)))
    {
      if (iVar1 != 1 && -1 < iVar1 + -1) {
        _memset(pcVar3 + 1,0,iVar1 - 1);
      }
      if ((*pcVar3 == -0x34) || (*pcVar3 == -0x70)) {
        *pcVar3 = '\0';
      }
      pcVar3 = pcVar3 + iVar1;
    }
    uVar2 = FUN_00989580((int)(_Dst + (param_2 - (int)param_1)) - (int)_Dst,_Dst,0);
    _free(_Dst);
  }
  return uVar2;
}

