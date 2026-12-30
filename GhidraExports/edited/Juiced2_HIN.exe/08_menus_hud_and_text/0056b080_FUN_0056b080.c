// FUN_0056b080 at 0056b080

int FUN_0056b080(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_18;
  int local_14;
  int iStack_10;
  uint local_c;
  
  local_c = 0;
  if (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xec) + local_c * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 5)) {
        piVar2 = (int *)FUN_0057c8d0();
        FUN_00553e80(*piVar2);
        if (local_18 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
          uVar3 = InterlockedDecrement(piVar2 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          local_18 = 0;
        }
        puVar4 = (undefined4 *)FUN_0057c8d0();
        FUN_00558c20(*puVar4,1);
        if (local_14 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(local_14 + 4) + 4) + 4 + local_14);
          uVar3 = InterlockedDecrement(piVar2 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          local_14 = 0;
        }
        FUN_0057c8d0();
        FUN_005554d0();
        if (iStack_10 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iStack_10 + 4) + 4) + 4 + iStack_10);
          uVar3 = InterlockedDecrement(piVar2 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          iStack_10 = 0;
        }
        if (param_2 == 0) {
          if (*(int *)(param_1 + 0x160) != 0) {
            uVar3 = *(uint *)(*(int *)(param_1 + 0x160) + 4);
            FUN_0057c8d0();
            FUN_00555530(uVar3);
            FUN_0059f710();
          }
        }
        else {
          param_2 = 0;
          FUN_0057c8d0();
          FUN_005554d0();
          FUN_0059f710();
        }
      }
      local_c = local_c + 1;
    } while (local_c < (uint)(*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec) >> 2));
  }
  return param_2;
}

