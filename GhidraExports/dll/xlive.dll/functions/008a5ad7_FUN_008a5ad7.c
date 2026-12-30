// FUN_008a5ad7 at 008a5ad7

undefined4 __thiscall FUN_008a5ad7(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)0x0;
  if ((*(int *)(param_1 + 4) != 0) && (FUN_008a2f2b(), param_2 != *(uint *)(param_1 + 8))) {
    FUN_008a534c();
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = -(uint)((int)((ulonglong)param_2 * 0x1c >> 0x20) != 0) |
            (uint)((ulonglong)param_2 * 0x1c);
    puVar1 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
    if (puVar1 != (uint *)0x0) {
      puVar3 = puVar1 + 1;
      *puVar1 = param_2;
      _vector_constructor_iterator_(puVar3,0x1c,param_2,(_func_void_ptr_void_ptr *)&LAB_008a3b48);
    }
    *(uint **)(param_1 + 0xc) = puVar3;
    if (puVar3 == (uint *)0x0) {
      FUN_008a534c();
      return 0x8007000e;
    }
    *(uint *)(param_1 + 8) = param_2;
  }
  FUN_008a1ee6();
  *(undefined4 *)(param_1 + 4) = 1;
  return 0;
}

