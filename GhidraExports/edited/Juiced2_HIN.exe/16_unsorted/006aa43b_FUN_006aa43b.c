// FUN_006aa43b at 006aa43b

void __thiscall FUN_006aa43b(void *this,undefined4 *param_1,ushort *param_2)

{
  bool bVar1;
  u_short uVar2;
  undefined3 extraout_var;
  void *_Dst;
  undefined4 extraout_EDX;
  
  if (param_2 != (ushort *)0x0) {
    uVar2 = FUN_006aa2c4(this);
    *param_2 = uVar2;
    if (uVar2 == 0) {
      *param_1 = 0;
    }
    else {
      bVar1 = FUN_006aa145(this,(uint)uVar2);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        _Dst = (void *)(*(code *)PTR__malloc_007651bc)(extraout_EDX);
        *param_1 = _Dst;
        if (_Dst != (void *)0x0) {
          _memcpy(_Dst,(void *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20)),
                  (uint)*param_2);
          *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + (uint)*param_2;
        }
      }
    }
  }
  return;
}

