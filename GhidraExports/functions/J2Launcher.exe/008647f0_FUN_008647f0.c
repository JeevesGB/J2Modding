// FUN_008647f0 at 008647f0

void * __thiscall FUN_008647f0(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  void *_Dst;
  undefined4 uVar4;
  int iVar5;
  undefined2 in_stack_0000002c;
  int in_stack_00000030;
  ushort in_stack_00000034;
  int in_stack_00000038;
  int local_8;
  
  FUN_00850c50();
  _Dst = (void *)FUN_00888fa0();
  _memset(_Dst,0,0x40);
  FID_conflict__memcpy(_Dst,&stack0x00000004,0x20);
  uVar3 = in_stack_0000002c;
  if (in_stack_00000030 == 0) {
    *(undefined2 *)((int)_Dst + 0x28) = 0;
    *(undefined4 *)((int)_Dst + 0x2c) = 0;
  }
  else {
    FUN_00850c50();
    uVar4 = FUN_00889250();
    *(undefined2 *)((int)_Dst + 0x28) = uVar3;
    *(undefined4 *)((int)_Dst + 0x2c) = uVar4;
  }
  iVar5 = 0;
  if (in_stack_00000034 == 0) {
    *(undefined2 *)((int)_Dst + 0x30) = 0;
  }
  else {
    FUN_00850c50();
    iVar5 = FUN_00888fa0();
    local_8 = 0;
    if (in_stack_00000034 != 0) {
      do {
        puVar1 = (undefined2 *)(in_stack_00000038 + local_8 * 8);
        *(undefined2 *)(iVar5 + local_8 * 8) = *puVar1;
        FUN_00850c50(*puVar1);
        uVar4 = FUN_00889250(*(undefined4 *)(puVar1 + 2));
        iVar2 = local_8 + 1;
        *(undefined4 *)(iVar5 + 4 + local_8 * 8) = uVar4;
        local_8 = iVar2;
      } while (iVar2 < (int)(uint)in_stack_00000034);
    }
    *(ushort *)((int)_Dst + 0x30) = in_stack_00000034;
    iVar5 = iVar5 - *(int *)*param_1;
  }
  *(int *)((int)_Dst + 0x34) = iVar5;
  return _Dst;
}

