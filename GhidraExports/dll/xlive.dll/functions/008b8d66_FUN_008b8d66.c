// FUN_008b8d66 at 008b8d66

undefined4 __thiscall FUN_008b8d66(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  void *_Dst;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  (**(code **)(*param_1 + 0x1c))();
  iVar1 = (**(code **)(*param_1 + 0x28))();
  if ((param_1[3] != 0) && (param_2 != param_1[2])) {
    FUN_008a1b2a(3);
    param_1[3] = 0;
  }
  if (param_1[3] == 0) {
    uVar4 = -(uint)((int)((ulonglong)param_2 * 0x20 >> 0x20) != 0) |
            (uint)((ulonglong)param_2 * 0x20);
    puVar2 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = puVar2 + 1;
      *puVar2 = param_2;
      _vector_constructor_iterator_(puVar3,0x20,param_2,(_func_void_ptr_void_ptr *)&LAB_009cd54d);
    }
    param_1[3] = (int)puVar3;
    param_1[2] = -(uint)(puVar3 != (uint *)0x0) & param_2;
  }
  local_8 = 0;
  if (param_1[2] != 0) {
    param_2 = 0;
    do {
      piVar5 = (int *)(param_1[3] + param_2);
      piVar5[4] = 0;
      piVar5[5] = 0;
      piVar5[2] = 0;
      piVar5[6] = 0;
      if ((*piVar5 != 0) && (iVar1 != piVar5[1])) {
        FUN_005431b5(*piVar5);
        *piVar5 = 0;
      }
      if (*piVar5 == 0) {
        piVar5[1] = iVar1;
        _Dst = (void *)FUN_00543191(iVar1);
        *piVar5 = (int)_Dst;
        if (_Dst == (void *)0x0) {
          piVar5[1] = 0;
          (**(code **)(*param_1 + 0xc))();
          return 0x8007000e;
        }
        memset(_Dst,0,piVar5[1]);
      }
      local_8 = local_8 + 1;
      param_2 = param_2 + 0x20;
    } while (local_8 < (uint)param_1[2]);
  }
  return 0;
}

