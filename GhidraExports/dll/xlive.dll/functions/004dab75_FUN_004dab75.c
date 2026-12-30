// FUN_004dab75 at 004dab75

int __thiscall FUN_004dab75(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int local_8;
  
  uVar5 = *(uint *)(param_1 + 0x14);
  puVar4 = (uint *)0x0;
  local_8 = 0;
  uVar3 = -(uint)((int)((ulonglong)uVar5 * 0x70 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0x70);
  puVar1 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar1 != (uint *)0x0) {
    puVar4 = puVar1 + 1;
    *puVar1 = uVar5;
    _vector_constructor_iterator_(puVar4,0x70,uVar5,(_func_void_ptr_void_ptr *)&LAB_004de222);
  }
  uVar5 = 0;
  *(uint **)(param_1 + 0x20) = puVar4;
  if (puVar4 == (uint *)0x0) {
    FUN_004dab5c();
    local_8 = -0x7ff8fff2;
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar2 = FUN_004de4c2(param_2);
      if (iVar2 != 0) {
        FUN_004dab5c();
        return iVar2;
      }
      uVar5 = uVar5 + 1;
      local_8 = 0;
    } while (uVar5 < *(uint *)(param_1 + 0x14));
  }
  return local_8;
}

