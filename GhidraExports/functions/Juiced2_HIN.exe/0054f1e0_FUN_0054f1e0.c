// FUN_0054f1e0 at 0054f1e0

undefined4 FUN_0054f1e0(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *local_64;
  int local_60;
  undefined4 local_5c;
  int *local_58;
  int *piStack_54;
  int iStack_50;
  undefined1 auStack_4c [4];
  uint local_48 [17];
  
  local_64 = (int *)0x0;
  local_60 = 0;
  iVar3 = FUN_0040119c();
  if (iVar3 != 0) {
    uVar4 = FUN_0040119c();
    FUN_0056a990(uVar4);
  }
  local_58 = (int *)FUN_00552bc0(param_1,param_2,0);
  piVar5 = FUN_00551890(param_2,0);
  if ((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) {
    FUN_004320d2();
    local_60 = *(int *)(param_1 + 8);
    local_5c = *(undefined4 *)(param_1 + 0xc);
    piVar5 = FUN_00571db0();
    piVar5 = (int *)FUN_0056e300(0x200,0x10,0,0,piVar5);
    if ((piVar5 != (int *)0x0) &&
       (piVar5 = FUN_005694a0(piVar5,param_2,param_1,(int)local_58,&local_60), piVar5 != (int *)0x0)
       ) {
      iVar3 = *(int *)(piVar5[1] + 4);
      puVar6 = (uint *)((int)piVar5 + iVar3 + 8);
      if ((*(uint *)((int)piVar5 + iVar3 + 8) & 0x40000000) == 0) {
        LOCK();
        *puVar6 = *puVar6 | 0x8000000;
        UNLOCK();
        InterlockedIncrement((LONG *)(*(int *)(piVar5[1] + 4) + 8 + (int)piVar5));
        piVar7 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
        local_64 = piVar5;
        uVar4 = InterlockedDecrement(piVar7 + 1);
        if ((uVar4 & 0x3fff) != 0) goto LAB_0054f3a0;
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
      }
      else {
        uVar4 = InterlockedDecrement((LONG *)((int)piVar5 + iVar3 + 8));
        if ((uVar4 & 0x3fff) != 0) goto LAB_0054f3a0;
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*(int *)((int)piVar5 + iVar3 + 4) + 0xc))();
        }
      }
      FUN_0056f130();
    }
  }
  else {
    InterlockedIncrement((LONG *)(*(int *)(piVar5[1] + 4) + 8 + (int)piVar5));
    InterlockedIncrement((LONG *)(*(int *)(piVar5[1] + 4) + 8 + (int)piVar5));
    piVar7 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
    local_64 = piVar5;
    uVar4 = InterlockedDecrement(piVar7 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    FUN_0056b300();
  }
LAB_0054f3a0:
  piVar5 = local_64 + 0x12;
  if ((char)*piVar5 != '\0') {
    iVar3 = (int)local_48 - (int)param_2;
    do {
      cVar2 = *param_2;
      param_2[iVar3] = cVar2;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    puVar6 = FUN_006b94b0(local_48,"windows");
    if (puVar6 == (uint *)0x0) {
      iVar3 = (int)local_48 - (int)piVar5;
      do {
        iVar8 = *piVar5;
        *(char *)(iVar3 + (int)piVar5) = (char)iVar8;
        piVar5 = (int *)((int)piVar5 + 1);
      } while ((char)iVar8 != '\0');
    }
    else {
      *(undefined1 *)(puVar6 + 2) = 0;
      piVar7 = piVar5;
      do {
        iVar3 = *piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
      } while ((char)iVar3 != '\0');
      piVar10 = (int *)(auStack_4c + 3);
      do {
        pcVar1 = (char *)((int)piVar10 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      } while (*pcVar1 != '\0');
      piVar9 = piVar5;
      for (uVar4 = (uint)((int)piVar7 - (int)piVar5) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar10 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      }
      for (uVar4 = (int)piVar7 - (int)piVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)piVar10 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
    }
    FUN_0054f9a0(param_1,(char *)local_48);
  }
  FUN_00694c90(&local_60);
  iVar3 = local_60;
  if ((local_60 == 0) ||
     (iVar8 = FUN_0056f040(*(int *)(*(int *)(local_60 + 4) + 4) + 4 + local_60), iVar8 == 0)) {
    iVar3 = 0;
  }
  piVar5 = (int *)(param_1 + 0x10);
  piStack_54 = piVar5;
  iStack_50 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    piVar7 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar4 = InterlockedDecrement(piVar7 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
      piVar5 = piStack_54;
    }
  }
  if (local_60 != 0) {
    FUN_0056f130();
    piVar5 = piStack_54;
  }
  auStack_4c = (undefined1  [4])0x1;
  FUN_0047f0c6((int *)&local_64);
  piVar7 = local_64;
  if ((*(int *)(param_1 + 0xa0) != 0) &&
     (auStack_4c = (undefined1  [4])0x1, (piVar5[1] - *piVar5 & 0xfffffffcU) == 4)) {
    FUN_0054bbd0(4,(float *)(local_64 + 0x5a),0);
    if (*(int *)(*(int *)(param_1 + 0xa0) + 0xc0) == 0) {
      FUN_0054c0f0(piVar7[0x5c]);
    }
    if (piVar7[0x6d] != 0) {
      FUN_0054be30(*(int *)(param_1 + 0xa0),piVar7 + 0x6d);
    }
    FUN_005692c0(piVar7 + 0x70,piVar7 + 0x6e,*(int *)(*(int *)(param_1 + 0xa0) + 8));
    FUN_005691e0(piVar7 + 0x72);
    FUN_00567610(*(int *)(*(int *)(param_1 + 0xa0) + 8),piVar7 + 0x74,piVar7[0x78]);
    iVar3 = piVar7[0x79];
    iVar8 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
    *(char *)(iVar8 + 0xbf) = (char)((uint)iVar3 >> 0x18);
    *(char *)(iVar8 + 0xbe) = (char)((uint)iVar3 >> 0x10);
    *(char *)(iVar8 + 0xbd) = (char)((uint)iVar3 >> 8);
    *(char *)(iVar8 + 0xbc) = (char)iVar3;
  }
  piVar5 = local_58;
  if (local_58 != (int *)0x0) {
    iVar3 = FUN_0056b080((int)piVar7,local_58[2]);
    piVar5[2] = iVar3;
    FUN_0056af70((uint)piVar7);
    (**(code **)(*piVar5 + 4))(piVar7);
    FUN_0056b250();
  }
  FUN_0056c660((int)&piStack_54);
  piVar7 = (int *)(*(int *)(piVar7[1] + 4) + 4 + (int)piVar7);
  uVar4 = InterlockedDecrement(piVar7 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return 1;
}

