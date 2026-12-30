// FUN_005f1b20 at 005f1b20

void __thiscall FUN_005f1b20(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_c;
  
  local_c = 0;
  if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x48) + 4 + local_c * 8);
      if (piVar1 != (int *)0x0) {
        iVar2 = FUN_0056f040(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
          (**(code **)(*piVar1 + 0x10))(param_1,param_2);
          piVar1[2] = 1;
          piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      local_c = local_c + 1;
    } while (local_c < (uint)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3));
  }
  return;
}

