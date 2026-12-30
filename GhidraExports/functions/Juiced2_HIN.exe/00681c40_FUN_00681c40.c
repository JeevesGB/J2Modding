// FUN_00681c40 at 00681c40

int * FUN_00681c40(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *in_EAX;
  char *pcVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int local_10c;
  int iStack_108;
  uint local_104 [65];
  
  *param_2 = 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar3 = *(int *)(param_1 + 0x144);
    iVar9 = *(int *)(param_1 + 0x134);
    iVar4 = *(int *)(iVar9 + iVar3 * 4);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 8) + 4) + iVar4 + 0xc));
      iVar4 = *param_2;
      *param_2 = *(int *)(iVar9 + iVar3 * 4);
      if (iVar4 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
        uVar8 = InterlockedDecrement(piVar7 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    iVar3 = *(int *)(param_1 + 0x144);
    *(int *)(param_1 + 0x144) = iVar3 + 1;
    piVar7 = (int *)(*(int *)(param_1 + 0x134) + iVar3 * 4);
    iVar3 = *piVar7;
    if (iVar3 != 0) {
      *piVar7 = 0;
      piVar7 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
      return param_2;
    }
  }
  else {
    pcVar5 = in_EAX;
    do {
      cVar2 = *pcVar5;
      pcVar5[(int)local_104 - (int)in_EAX] = cVar2;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    puVar6 = FUN_006b94b0(local_104,".");
    if (puVar6 != (uint *)0x0) {
      *(undefined1 *)puVar6 = 0;
    }
    piVar7 = FUN_00681bb0(&local_10c,in_EAX);
    iVar3 = *piVar7;
    if (iVar3 != *param_2) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + iVar3 + 0xc));
      }
      iVar3 = *param_2;
      *param_2 = *piVar7;
      if (iVar3 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
        uVar8 = InterlockedDecrement(piVar7 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_10c != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(local_10c + 8) + 4) + 8 + local_10c);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (*param_2 == 0) {
      piVar7 = FUN_0056c100(&local_10c);
      piVar7 = *(int **)(*piVar7 + 0x10);
      if (piVar7 != (int *)0x0) {
        InterlockedIncrement((LONG *)((int)piVar7 + *(int *)(*piVar7 + 4) + 4));
      }
      if (local_10c != 0) {
        InterlockedDecrement((LONG *)(local_10c + 4));
        local_10c = 0;
      }
      iVar3 = piVar7[0x8c];
      piVar7[0x8c] = 0;
      iVar9 = *(int *)(param_1 + 0x24);
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + iVar9 + 8));
      }
      FUN_0061a840(piVar7,&iStack_108,(char *)local_104,iVar9);
      FUN_0040c639();
      if (iStack_108 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iStack_108 + 8) + 4) + 8 + iStack_108);
        uVar8 = InterlockedDecrement(piVar1 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar7[0x8c] = iVar3;
      piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_0056c4a0(param_2);
  }
  return param_2;
}

