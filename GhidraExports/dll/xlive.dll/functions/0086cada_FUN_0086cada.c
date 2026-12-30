// FUN_0086cada at 0086cada

undefined4 __thiscall FUN_0086cada(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1[2] == 0) && (param_2 != 0)) {
    pvVar1 = (void *)FUN_00543191(-(uint)((int)((ulonglong)param_2 * 0x10 >> 0x20) != 0) |
                                  (uint)((ulonglong)param_2 * 0x10));
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar1,0x10,param_2,(_func_void_ptr_void_ptr *)&LAB_009ca16a);
    }
    param_1[2] = pvVar1;
    if (pvVar1 != (void *)0x0) {
      param_1[3] = param_2;
      local_8 = 1;
    }
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  if (param_4 == 0) {
    param_1[1] = FUN_0086c98d;
  }
  return local_8;
}

