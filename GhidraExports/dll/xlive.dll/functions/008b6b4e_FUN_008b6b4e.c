// FUN_008b6b4e at 008b6b4e

undefined4 __thiscall FUN_008b6b4e(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 local_8;
  
  puVar3 = (uint *)0x0;
  local_8 = 0;
  FUN_008a5288();
  FUN_008b6879();
  uVar2 = -(uint)((int)((ulonglong)param_3 * 0xc >> 0x20) != 0) | (uint)((ulonglong)param_3 * 0xc);
  puVar1 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 != (uint *)0x0) {
    puVar3 = puVar1 + 1;
    *puVar1 = param_3;
    _vector_constructor_iterator_(puVar3,0xc,param_3,(_func_void_ptr_void_ptr *)&LAB_009cd54d);
  }
  *(uint **)(param_1 + 0xc) = puVar3;
  if (puVar3 == (uint *)0x0) {
    local_8 = 0x8007000e;
  }
  else {
    *(undefined4 *)(param_1 + 4) = param_2;
    *(uint *)(param_1 + 8) = param_3;
  }
  return local_8;
}

