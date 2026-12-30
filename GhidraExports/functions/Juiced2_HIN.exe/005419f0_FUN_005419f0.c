// FUN_005419f0 at 005419f0

void FUN_005419f0(void)

{
  undefined2 *_Dst;
  int *in_EAX;
  int *piVar1;
  undefined2 *_Src;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 *puVar4;
  bool bVar5;
  bool bVar6;
  int *local_4;
  
  _Dst = (undefined2 *)in_EAX[0x23];
  piVar1 = FUN_00571db0();
  _Src = (undefined2 *)FUN_0056e300((*in_EAX / 2) * 2,0x10,0,0,piVar1);
  if (*in_EAX / 2 != 0) {
    uVar3 = 0;
    puVar4 = _Src;
    do {
      *puVar4 = _Dst[uVar3];
      uVar3 = uVar3 + 2;
      puVar4 = puVar4 + 1;
    } while (uVar3 < (uint)(*in_EAX / 2));
  }
  _memcpy(_Dst,_Src,(*in_EAX / 2) * 2);
  *_Dst = 0;
  _Dst[*in_EAX / 2 + -1] = 0;
  *in_EAX = *in_EAX / 2;
  in_EAX[4] = (uint)in_EAX[4] >> 1;
  in_EAX[3] = (uint)in_EAX[3] >> 1;
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (_Src == (undefined2 *)0x0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
      return;
    }
  }
  else {
    bVar6 = DAT_007a0b9c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar2 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar2,(int *)&local_4,(int)_Src);
    if (bVar6) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_4 + 0x30))(_Src);
    FUN_00574ba0();
    if (bVar5) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return;
}

