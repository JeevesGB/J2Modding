// FUN_004f0a8d at 004f0a8d

int __thiscall
FUN_004f0a8d(int *param_1,int param_2,int param_3,STRSAFE_PCNZWCH param_4,STRSAFE_PCNZWCH param_5)

{
  longlong lVar1;
  HRESULT HVar2;
  int iVar3;
  void *_Dst;
  int *piVar4;
  int *local_8;
  
  local_8 = param_1;
  HVar2 = StringCchLengthW(param_4,0x104,(size_t *)&local_8);
  if ((HVar2 < 0) || (HVar2 = StringCchLengthW(param_5,0x104,(size_t *)&local_8), HVar2 < 0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    local_8 = (int *)0x0;
    if (param_1[1] != 0) {
      piVar4 = (int *)(param_1[2] + 4);
      do {
        if (*piVar4 == param_2) {
          return HVar2;
        }
        local_8 = (int *)((int)local_8 + 1);
        piVar4 = piVar4 + 0x107;
      } while (local_8 < (int *)param_1[1]);
    }
    if (param_1[1] == *param_1) {
      lVar1 = (ulonglong)(*param_1 + 1) * 0x41c;
      _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      if (_Dst == (void *)0x0) {
        return -0x7ff8fff2;
      }
      memcpy(_Dst,(void *)param_1[2],*param_1 * 0x41c);
      FUN_005431b5(param_1[2]);
      *param_1 = *param_1 + 1;
      param_1[2] = (int)_Dst;
    }
    piVar4 = (int *)(param_1[1] * 0x41c + param_1[2]);
    *piVar4 = param_1[1];
    piVar4[1] = param_2;
    piVar4[2] = param_3;
    iVar3 = FID_conflict__StringCchCopyW_12(piVar4 + 3,0x104,param_4);
    if ((-1 < iVar3) &&
       (iVar3 = FID_conflict__StringCchCopyW_12(piVar4 + 0x85,0x104,param_5), -1 < iVar3)) {
      param_1[1] = param_1[1] + 1;
    }
  }
  return iVar3;
}

