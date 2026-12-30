// FUN_00602f20 at 00602f20

void FUN_00602f20(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  float *pfVar6;
  uint uVar7;
  int *local_c;
  int *local_8 [2];
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_00603510((int *)local_8);
  FUN_00480141();
  iVar1 = (**(code **)(*local_c + 0x68))();
  if (local_c[0xe] == 0) {
    FUN_00602e90(param_2,(int)local_8[0]);
    iVar2 = FUN_00602e30();
    if (iVar1 == (*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x24)) / 0x84) {
      FUN_004320d2();
      FUN_00602680(local_c,(undefined4 *)(iVar2 + 0x24));
    }
    if (local_c[0xe] == 0) goto LAB_006030a4;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    param_2 = (void *)0x0;
    do {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x1c))(iVar2);
      if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x50))(), iVar4 != 0)) {
        (**(code **)(*piVar3 + 0x50))();
        pcVar5 = FUN_00570320();
        if (pcVar5 == (char *)0x0) {
          (**(code **)(*piVar3 + 0x50))();
          pcVar5 = FUN_00570320();
          if (pcVar5 == (char *)0x0) {
            (**(code **)(*piVar3 + 0x50))();
            pcVar5 = FUN_00570320();
            if (pcVar5 == (char *)0x0) goto LAB_0060308f;
            iVar4 = local_c[0xe];
          }
          else {
            iVar4 = local_c[0xe];
          }
          pfVar6 = (float *)((int)param_2 + iVar4 + 0x80);
          if (DAT_0078b7d0 < *pfVar6) {
            *pfVar6 = DAT_0078b7d0;
          }
        }
        else {
          *(undefined4 *)((int)param_2 + local_c[0xe] + 0x80) = 0;
        }
      }
LAB_0060308f:
      param_2 = (void *)((int)param_2 + 0x84);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
LAB_006030a4:
  piVar3 = (int *)(*(int *)(local_c[2] + 4) + 8 + (int)local_c);
  uVar7 = InterlockedDecrement(piVar3 + 1);
  if ((uVar7 & 0x3fff) == 0) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((local_8[0] != (int *)0x0) &&
     (uVar7 = InterlockedDecrement(local_8[0] + 1), (uVar7 & 0x3fff) == 0)) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*local_8[0] + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

