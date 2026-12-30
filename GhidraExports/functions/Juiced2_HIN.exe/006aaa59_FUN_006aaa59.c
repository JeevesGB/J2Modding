// FUN_006aaa59 at 006aaa59

void * __fastcall FUN_006aaa59(void *param_1)

{
  bool bVar1;
  u_short uVar2;
  undefined3 extraout_var;
  void *_Dst;
  uint _Size;
  
  uVar2 = FUN_006aa2c4(param_1);
  _Size = (uint)uVar2;
  bVar1 = FUN_006aa145(param_1,_Size);
  _Dst = (void *)0x0;
  if ((CONCAT31(extraout_var,bVar1) != 0) &&
     (_Dst = (void *)(*(code *)PTR__malloc_007651bc)(_Size + 1), _Dst != (void *)0x0)) {
    _memcpy(_Dst,(void *)(*(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x20)),_Size);
    _memcpy((void *)(_Size + (int)_Dst),&DAT_0071b754,1);
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + _Size;
  }
  return _Dst;
}

