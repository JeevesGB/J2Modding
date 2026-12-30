// FUN_00580f60 at 00580f60

void FUN_00580f60(void *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int local_26c [66];
  uint local_164 [25];
  int local_100 [64];
  
  puVar8 = *(uint **)((int)param_1 + 0x618);
  if (puVar8 != *(uint **)((int)param_1 + 0x61c)) {
    do {
      iVar2 = FUN_0057bb80(puVar8);
      if (iVar2 == 0) {
        puVar8 = puVar8 + 0x7a;
      }
      else {
        if (puVar8 == *(uint **)((int)param_1 + 0x61c)) break;
        FUN_00589520((int)param_1 + 0x618,(uint)puVar8);
        *(undefined4 *)((int)param_1 + 0x668) = 1;
      }
    } while (puVar8 != *(uint **)((int)param_1 + 0x61c));
  }
  if ((*(int *)((int)param_1 + 0x668) != 0) &&
     (iVar2 = FUN_0057bb80((uint *)((int)param_1 + 0x650)), iVar2 != 0)) {
    *(undefined4 *)((int)param_1 + 0x668) = 0;
    if ((*(int *)((int)param_1 + 0x470) == 4) &&
       ((*(int *)((int)param_1 + 0x34) == 0 &&
        (*(short *)((int)param_1 + 0x38) == *(short *)((int)param_1 + 0xa4))))) {
      uVar5 = 0;
      *(int *)((int)param_1 + 0x62c) =
           (*(int *)((int)param_1 + 0x61c) - *(int *)((int)param_1 + 0x618)) / 0x1e8;
      if (*(int *)((int)param_1 + 0x6a4) != 0) {
        puVar4 = (undefined4 *)((int)param_1 + 0x7a8);
        do {
          *puVar4 = puVar4[-0x40];
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar5 < *(uint *)((int)param_1 + 0x6a4));
      }
      iVar2 = *(int *)((int)param_1 + 0x5d8);
      if (iVar2 != *(int *)((int)param_1 + 0x5dc)) {
        do {
          *(int *)((int)param_1 + 0x62c) = *(int *)((int)param_1 + 0x62c) + *(int *)(iVar2 + 0x110);
          uVar5 = 0;
          if (*(int *)((int)param_1 + 0x6a4) != 0) {
            piVar3 = (int *)((int)param_1 + 0x7a8);
            piVar6 = (int *)(iVar2 + 0x11c);
            do {
              *piVar3 = *piVar3 + *piVar6;
              uVar5 = uVar5 + 1;
              piVar6 = piVar6 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar5 < *(uint *)((int)param_1 + 0x6a4));
          }
          iVar2 = iVar2 + 0x220;
        } while (iVar2 != *(int *)((int)param_1 + 0x5dc));
      }
      iVar2 = *(int *)((int)param_1 + 0x618);
      if (iVar2 != *(int *)((int)param_1 + 0x61c)) {
        do {
          *(int *)((int)param_1 + 0x62c) = *(int *)((int)param_1 + 0x62c) + *(int *)(iVar2 + 0xe0);
          uVar5 = 0;
          if (*(int *)((int)param_1 + 0x6a4) != 0) {
            piVar3 = (int *)((int)param_1 + 0x7a8);
            piVar6 = (int *)(iVar2 + 0xe8);
            do {
              *piVar3 = *piVar3 + *piVar6;
              uVar5 = uVar5 + 1;
              piVar6 = piVar6 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar5 < *(uint *)((int)param_1 + 0x6a4));
          }
          iVar2 = iVar2 + 0x1e8;
        } while (iVar2 != *(int *)((int)param_1 + 0x61c));
        return;
      }
    }
    else {
      if (*(int *)((int)param_1 + 0x6a4) != 0) {
        piVar3 = (int *)((int)param_1 + 0x6a8);
        piVar6 = local_100;
        for (iVar2 = *(int *)((int)param_1 + 0x6a4); iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      if (((*(int *)((int)param_1 + 0x34) == 0) ||
          (*(uint *)((int)param_1 + 0x980) < *(uint *)((int)param_1 + 0x984))) &&
         (iVar2 = *(int *)((int)param_1 + 0x618), iVar2 != *(int *)((int)param_1 + 0x61c))) {
        do {
          uVar5 = 0;
          if (*(int *)((int)param_1 + 0x6a4) != 0) {
            uVar1 = *(uint *)((int)param_1 + 0x6a4);
            piVar3 = (int *)(iVar2 + 0xe8);
            do {
              local_100[uVar5] = local_100[uVar5] + *piVar3;
              uVar5 = uVar5 + 1;
              piVar3 = piVar3 + 1;
            } while (uVar5 < uVar1);
          }
          iVar2 = iVar2 + 0x1e8;
        } while (iVar2 != *(int *)((int)param_1 + 0x61c));
      }
      iVar2 = *(int *)((int)param_1 + 0x6a4);
      if (iVar2 != 0) {
        piVar3 = local_100;
        piVar6 = local_26c;
        for (iVar7 = iVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      uVar5 = iVar2 * 4 + 0x1c;
      if (*(int *)((int)param_1 + 0x34) == 0) {
        FUN_00584db0(param_1,local_164);
      }
      else {
        puVar8 = (uint *)((int)param_1 + 0x904);
        puVar9 = local_164;
        for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      iVar2 = *(int *)((int)param_1 + 0xc);
      puVar4 = FUN_0057dfd0(iVar2,uVar5,0);
      FUN_0057e0b0(iVar2,local_164,puVar4,uVar5);
    }
  }
  return;
}

