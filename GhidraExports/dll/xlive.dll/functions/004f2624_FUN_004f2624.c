// FUN_004f2624 at 004f2624

undefined4 __thiscall FUN_004f2624(int *param_1,uint param_2,int *param_3,uint param_4)

{
  ushort *puVar1;
  ushort uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_c;
  uint local_8;
  
  if (param_1[2] == 0) {
    return 0x8004bb14;
  }
  if ((param_2 & 0xfff) != 0) {
    return 0x80070057;
  }
  local_c = 0;
  local_8 = 0;
  FUN_004f25b4(param_2);
  uVar5 = *(uint *)param_1[2];
  if (param_2 != uVar5) {
    if (param_2 - uVar5 != 0x1000) {
      return 0;
    }
    FUN_004f254a((uint *)param_1[2],&local_8,&local_c);
    uVar2 = FUN_004f25f0(local_c,local_8);
    if (uVar2 != 0) {
      uVar6 = 4 - uVar2;
      param_4 = (*param_3 << (((byte)uVar2 & 3) << 3)) + (param_4 >> ((char)uVar6 * '\b' & 0x1fU)) +
                *param_1;
      piVar4 = (int *)((int)&param_4 + (uint)uVar2);
      piVar7 = param_3;
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar7 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar7 = piVar7 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar7 = (char)*piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
        piVar7 = (int *)((int)piVar7 + 1);
      }
    }
    puVar3 = (uint *)(param_1[2] + *(int *)(param_1[2] + 4));
    if ((uint *)param_1[3] <= puVar3) {
      return 0;
    }
    if (*puVar3 == 0) {
      param_1[3] = (int)puVar3;
      return 0;
    }
    if (*puVar3 != param_2) {
      return 0;
    }
    param_1[2] = (int)puVar3;
  }
  FUN_004f254a(param_1[2],&local_8,&local_c);
  uVar5 = FUN_004f25f0(local_c,local_8);
  if ((short)uVar5 != 0) {
    puVar8 = (undefined4 *)((int)param_3 + (0x1000 - (uVar5 & 0xffff)));
    for (uVar6 = (uVar5 & 0xffff) >> 2;
        register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), uVar6 != 0;
        uVar6 = uVar6 - 1) {
      *puVar8 = *(undefined4 *)register0x00000010;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)register0x00000010;
      register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_8 = local_8 - 1;
  }
  uVar5 = 0;
  if (local_8 != 0) {
    do {
      puVar1 = (ushort *)(local_c + uVar5 * 2);
      if ((*puVar1 & 0xf000) == 0x3000) {
        piVar4 = (int *)((*puVar1 & 0xfff) + (int)param_3);
        *piVar4 = *piVar4 + *param_1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_8);
  }
  return 0;
}

