// FUN_008a12e5 at 008a12e5

uint __thiscall FUN_008a12e5(void *param_1,HANDLE param_2,ushort *param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  errno_t eVar2;
  BOOL BVar3;
  uint uVar4;
  ushort *_Dst;
  uint uVar5;
  void *local_c;
  void *local_8;
  
  uVar4 = param_4;
  if (param_4 < 8) {
    return in_EAX & 0xffffff00;
  }
  _Dst = param_3;
  local_c = param_1;
  local_8 = param_1;
  if (8 < param_4) {
    iVar1 = FUN_008a187a(param_3 + 4,*param_3 - 8,&local_8,&param_4);
    if ((iVar1 < 0) || (_Dst = (ushort *)0x0, local_8 == (void *)0x0)) {
      _Dst = (ushort *)0x0;
    }
    else {
      uVar4 = param_4 + 8;
      if ((uVar4 < 0x10000) && (_Dst = (ushort *)FUN_00543191(uVar4), _Dst != (ushort *)0x0)) {
        *param_3 = (ushort)uVar4;
        eVar2 = memcpy_s(_Dst,8,param_3,8);
        if ((eVar2 != 0) || (eVar2 = memcpy_s(_Dst + 4,param_4,local_8,param_4), eVar2 != 0)) {
          FUN_005431b5(_Dst);
          _Dst = (ushort *)0x0;
          uVar4 = 0;
        }
      }
    }
  }
  uVar5 = 0;
  if (_Dst != (ushort *)0x0) {
    if (uVar4 != 0) {
      do {
        local_c = (void *)0x0;
        BVar3 = WriteFile(param_2,(LPCVOID)((int)_Dst + uVar5),uVar4 - uVar5,(LPDWORD)&local_c,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) break;
        uVar5 = uVar5 + (int)local_c;
      } while (uVar5 < uVar4);
    }
    if (_Dst != param_3) {
      FUN_005431b5(_Dst);
    }
  }
  return (uint)(uVar5 == uVar4);
}

