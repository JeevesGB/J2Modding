// FUN_004ef1fe at 004ef1fe

HRESULT FUN_004ef1fe(STRSAFE_PCNZWCH param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  HRESULT HVar4;
  
  piVar2 = param_3;
  if (*param_3 == -1) {
    return -0x7fff0001;
  }
  lVar1 = (ulonglong)(*param_3 + 1) * 4;
  _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  if (_Dst != (void *)0x0) {
    HVar4 = StringCchLengthW(param_1,0x104,(size_t *)&param_3);
    piVar3 = param_3;
    if (HVar4 < 0) goto LAB_004ef2bd;
    lVar1 = (ulonglong)((int)param_3 + 1) * 2;
    param_3 = (int *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    if (param_3 != (int *)0x0) {
      memcpy(param_3,param_1,(int)piVar3 * 2 + 2);
      if ((void *)*param_2 != (void *)0x0) {
        memcpy(_Dst,(void *)*param_2,*piVar2 << 2);
      }
      *(int **)((int)_Dst + *piVar2 * 4) = param_3;
      *piVar2 = *piVar2 + 1;
      if (*param_2 != 0) {
        FUN_005431b5(*param_2);
      }
      *param_2 = (int)_Dst;
      _Dst = (void *)0x0;
      HVar4 = 0;
      goto LAB_004ef2bd;
    }
  }
  HVar4 = -0x7ff8fff2;
LAB_004ef2bd:
  if (_Dst != (void *)0x0) {
    FUN_005431b5(_Dst);
  }
  return HVar4;
}

