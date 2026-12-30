// FUN_009a1436 at 009a1436

int __thiscall FUN_009a1436(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  uint local_8;
  
  iVar2 = FUN_009a02d3(param_1,1);
  if (((iVar2 == 0) || (iVar2 = FUN_009a02d3(param_1 + 1,1), iVar2 == 0)) ||
     (iVar2 = FUN_009a02af(8), iVar2 == 0)) {
    iVar2 = -0x7fa90fff;
  }
  else {
    uVar1 = *param_1;
    pvVar3 = (void *)FUN_0099f46c((uint)uVar1 * 0x1c);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvVar3,0x1c,(uint)uVar1,(_func_void_ptr_void_ptr *)&LAB_009a1368);
    }
    *(void **)(param_1 + 2) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      local_8 = 0;
      if (*param_1 != 0) {
        do {
          iVar2 = FUN_009a137a(param_2);
          if (iVar2 < 0) goto LAB_009a1568;
          local_8 = local_8 + 1;
        } while (local_8 < *param_1);
      }
      uVar1 = param_1[1];
      pvVar3 = (void *)FUN_0099f46c((uint)uVar1 * 0x1c);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_
                  (pvVar3,0x1c,(uint)uVar1,(_func_void_ptr_void_ptr *)&LAB_009a1368);
      }
      *(void **)(param_1 + 4) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        local_8 = 0;
        if (param_1[1] != 0) {
          do {
            iVar2 = FUN_009a137a(param_2);
            if (iVar2 < 0) goto LAB_009a1568;
            local_8 = local_8 + 1;
          } while (local_8 < param_1[1]);
        }
        iVar2 = (**(code **)(*(int *)(param_1 + 6) + 4))(param_2);
        if (-1 < iVar2) {
          return iVar2;
        }
        goto LAB_009a1568;
      }
    }
    iVar2 = -0x7ff8fff2;
  }
LAB_009a1568:
  FUN_009a140c(1);
  return iVar2;
}

