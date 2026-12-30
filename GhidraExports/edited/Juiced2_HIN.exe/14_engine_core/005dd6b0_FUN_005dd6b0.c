// FUN_005dd6b0 at 005dd6b0

undefined4 * FUN_005dd6b0(undefined4 *param_1)

{
  int iVar1;
  size_t *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uStack_10;
  uint local_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = in_EAX[3];
  param_1[4] = in_EAX[4];
  FUN_005ddd80(in_EAX);
  piVar4 = (int *)param_1[1];
  piVar5 = (int *)in_EAX[1];
  local_c = 0;
  if (param_1[3] != 0) {
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar5;
        piVar4[1] = 0;
        piVar4[2] = *piVar5;
        piVar4[3] = piVar5[3];
        (**(code **)(*(int *)piVar5[4] + 0x18))(piVar4 + 4,piVar4);
      }
      uStack_10 = 0;
      if (piVar5[5] != 0) {
        iVar3 = 0x28;
        do {
          puVar2 = (undefined4 *)(*piVar4 + iVar3 + (int)piVar4);
          if (puVar2 != (undefined4 *)0x0) {
            iVar1 = *piVar5;
            *puVar2 = *(undefined4 *)(iVar1 + iVar3 + (int)piVar5);
            puVar2[1] = *(undefined4 *)((int)piVar5 + iVar1 + iVar3 + 4);
          }
          uStack_10 = uStack_10 + 1;
          iVar3 = iVar3 + 8;
        } while (uStack_10 < (uint)piVar5[5]);
      }
      piVar5 = (int *)((int)piVar5 + piVar5[3]);
      piVar4 = (int *)((int)piVar4 + piVar4[3]);
      local_c = local_c + 1;
    } while (local_c < (uint)param_1[3]);
  }
  return param_1;
}

