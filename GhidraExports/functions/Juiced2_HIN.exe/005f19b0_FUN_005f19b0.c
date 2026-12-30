// FUN_005f19b0 at 005f19b0

void __thiscall FUN_005f19b0(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  if (*(int *)((int)this + 0x68) != 0) {
    local_10 = *(float *)((int)this + 0x60) - *(float *)((int)this + 0x58);
    local_c = *(float *)((int)this + 100) - *(float *)((int)this + 0x5c);
    local_18 = 0;
    local_14 = 0;
    FUN_005ebb90(&local_18,0xff000000,0xff000000,0xff000000,0xff000000);
  }
  local_1c = 0;
  if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3 != 0) {
    do {
      piVar2 = *(int **)(*(int *)((int)this + 0x48) + 4 + local_1c * 8);
      if ((piVar2 != (int *)0x0) &&
         (iVar3 = FUN_0056f040(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2), iVar3 != 0)) {
        if (piVar2[2] != 0) {
          piVar2[2] = 0;
          (**(code **)(*piVar2 + 0xc))(param_1,(int)this + 0x58,(int)this + 0x60);
          piVar1 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c < (uint)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3));
  }
  return;
}

