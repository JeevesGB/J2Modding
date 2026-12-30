// FUN_0067c8f0 at 0067c8f0

void FUN_0067c8f0(uint *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_138;
  
  *param_1 = *param_1 + 4;
  local_138 = *(int *)*param_1;
  *param_1 = (uint)((int *)*param_1 + 1);
  if (0 < local_138) {
    do {
      piVar1 = (int *)*param_1;
      if (*piVar1 == 3) {
        *param_1 = (uint)(piVar1 + 1);
        uVar4 = (int)piVar1 + piVar1[1] + 9;
        *param_1 = uVar4;
        if ((uVar4 & 3) != 0) {
          *param_1 = (uVar4 - (uVar4 & 3)) + 4;
        }
        puVar3 = (undefined4 *)FUN_0067da30();
        iVar2 = param_2[8];
        if (param_2[7] == iVar2 * 0x130 + param_2[6]) {
          uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
          if (iVar2 == 0) {
            uVar4 = 1;
          }
          FUN_00692f90(uVar4);
        }
        iVar2 = param_2[7];
        param_2[7] = iVar2 + 0x130;
        if (iVar2 != 0) {
          FUN_0067daa0(puVar3);
        }
        FUN_0067d940();
      }
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  if ((param_2 != (int *)0x0) && (uVar4 = InterlockedDecrement(param_2 + 1), (uVar4 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

