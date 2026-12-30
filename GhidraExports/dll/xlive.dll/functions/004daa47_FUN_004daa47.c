// FUN_004daa47 at 004daa47

int __fastcall FUN_004daa47(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  local_8 = 0;
  uVar4 = *(uint *)(param_1 + 0x14);
  uVar3 = -(uint)((int)((ulonglong)uVar4 * 0x980 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x980);
  puVar1 = (uint *)FUN_00543191(-(uint)(0xffffffef < uVar3) | uVar3 + 0x10);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = uVar4;
    puVar1 = puVar1 + 4;
    _vector_constructor_iterator_(puVar1,0x980,uVar4,FUN_004ddfcc);
  }
  uVar4 = 0;
  *(uint **)(param_1 + 0x1c) = puVar1;
  if (puVar1 == (uint *)0x0) {
    local_8 = -0x7ff8fff2;
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    do {
      iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + uVar4 * 4) + 4))(0,&DAT_00a5c22c);
      if (iVar2 != 0) {
        FUN_004da6ec();
        return iVar2;
      }
      uVar4 = uVar4 + 1;
      local_8 = 0;
    } while (uVar4 < *(uint *)(param_1 + 0x14));
  }
  return local_8;
}

