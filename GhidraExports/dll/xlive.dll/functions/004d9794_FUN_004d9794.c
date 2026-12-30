// FUN_004d9794 at 004d9794

int __thiscall FUN_004d9794(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  
  local_c = 0;
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar3 = -(uint)((int)((ulonglong)uVar4 * 0x168 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x168);
  puVar1 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = uVar4;
    puVar1 = puVar1 + 1;
    _vector_constructor_iterator_(puVar1,0x168,uVar4,(_func_void_ptr_void_ptr *)&LAB_004db60f);
  }
  uVar4 = 0;
  *(uint **)(param_1 + 0x38) = puVar1;
  if (puVar1 == (uint *)0x0) {
    local_c = -0x7ff8fff2;
  }
  else if (*(int *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = FUN_004dbce0(*(undefined4 *)(param_1 + 0x2c),param_2);
      if (iVar2 != 0) {
        FUN_004d8dad();
        return iVar2;
      }
      uVar4 = uVar4 + 1;
      local_c = 0;
    } while (uVar4 < *(uint *)(param_1 + 0xc));
  }
  return local_c;
}

