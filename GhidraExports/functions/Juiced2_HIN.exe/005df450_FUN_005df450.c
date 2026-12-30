// FUN_005df450 at 005df450

undefined4 __thiscall FUN_005df450(void *this,undefined4 param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  float fStack_30;
  float local_20 [5];
  undefined4 *puStack_c;
  
  fStack_30 = param_2;
  uVar1 = (**(code **)(**(int **)((int)this + 8) + 4))(local_20);
  (**(code **)(**(int **)((int)this + 0xc) + 4))(local_20 + 2,param_2);
  uVar2 = 0;
  *puStack_c = 1;
  if (3 < (int)uVar1) {
    do {
      if ((&fStack_30)[uVar2] < local_20[uVar2] || (&fStack_30)[uVar2] == local_20[uVar2]) {
        *puStack_c = 0;
      }
      if (*(float *)(&stack0xffffffd4 + uVar2 * 4) < local_20[uVar2 + 1] ||
          *(float *)(&stack0xffffffd4 + uVar2 * 4) == local_20[uVar2 + 1]) {
        *puStack_c = 0;
      }
      if (*(float *)(&stack0xffffffd8 + uVar2 * 4) < local_20[uVar2 + 2] ||
          *(float *)(&stack0xffffffd8 + uVar2 * 4) == local_20[uVar2 + 2]) {
        *puStack_c = 0;
      }
      if (*(float *)(&stack0xffffffdc + uVar2 * 4) < local_20[uVar2 + 3] ||
          *(float *)(&stack0xffffffdc + uVar2 * 4) == local_20[uVar2 + 3]) {
        *puStack_c = 0;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < uVar1 - 3);
  }
  for (; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    if ((&fStack_30)[uVar2] < local_20[uVar2] || (&fStack_30)[uVar2] == local_20[uVar2]) {
      *puStack_c = 0;
    }
  }
  return 1;
}

