// FUN_004d983c at 004d983c

int __thiscall FUN_004d983c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  puVar4 = (uint *)0x0;
  uVar5 = *(int *)(param_1 + 8) + 1;
  local_c = 0;
  uVar3 = -(uint)((int)((ulonglong)uVar5 * 0x30 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0x30);
  puVar2 = (uint *)FUN_00543191(-(uint)(0xfffffffb < uVar3) | uVar3 + 4);
  if (puVar2 != (uint *)0x0) {
    puVar4 = puVar2 + 1;
    *puVar2 = uVar5;
    _vector_constructor_iterator_(puVar4,0x30,uVar5,(_func_void_ptr_void_ptr *)&LAB_004da6ca);
  }
  iVar6 = 0;
  *(uint **)(param_1 + 0x34) = puVar4;
  if (puVar4 == (uint *)0x0) {
    local_c = -0x7ff8fff2;
  }
  else {
    local_8 = 0;
    if (*(int *)(param_1 + 8) != -1) {
      do {
        local_c = FUN_004dac12(*(undefined4 *)(param_1 + 0xc),param_2);
        if (local_c != 0) {
LAB_004d98f4:
          FUN_004d8dad();
          return local_c;
        }
        iVar1 = 0;
        if (local_8 == *(uint *)(param_1 + 8)) {
          local_10 = 2;
          *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x34)) = 1;
          local_c = FUN_004da8a3(&local_10,1);
          iVar1 = local_c;
          if (local_c != 0) goto LAB_004d98f4;
        }
        local_c = iVar1;
        local_8 = local_8 + 1;
        iVar6 = iVar6 + 0x30;
      } while (local_8 < *(int *)(param_1 + 8) + 1U);
    }
  }
  return local_c;
}

