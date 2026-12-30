// FUN_0093fb56 at 0093fb56

undefined4 __thiscall FUN_0093fb56(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  pvVar3 = (void *)FUN_00936e15(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                                (uint)((ulonglong)param_2 * 8));
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,8,param_2,(_func_void_ptr_void_ptr *)&LAB_00937870);
  }
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        if ((int)param_2 <= iVar6) break;
        iVar2 = *(int *)(param_1 + 8);
        iVar5 = iVar6 * 8;
        *(undefined4 *)((int)pvVar3 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        iVar6 = iVar6 + 1;
        *(undefined4 *)((int)pvVar3 + iVar5 + 4) = *(undefined4 *)(iVar2 + 4 + iVar5);
      } while (iVar6 < *(int *)(param_1 + 4));
    }
    *(uint *)(param_1 + 4) = param_2;
    FUN_00936e40(*(undefined4 *)(param_1 + 8));
    *(void **)(param_1 + 8) = pvVar3;
    uVar4 = 0;
  }
  return uVar4;
}

