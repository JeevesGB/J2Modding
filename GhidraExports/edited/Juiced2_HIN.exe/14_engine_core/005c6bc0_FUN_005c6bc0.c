// FUN_005c6bc0 at 005c6bc0

void FUN_005c6bc0(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *in_EAX;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auStack_1c [4];
  int *local_18;
  int *local_14;
  int *piStack_10;
  int *local_c [2];
  
  pcVar3 = in_EAX;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar4 = FUN_00573720();
  pcVar5 = (char *)FUN_0056e300(pcVar3 + (5 - (int)(in_EAX + 1)),0x10,0,0,(undefined4 *)(puVar4 + 8)
                               );
  pcVar3 = in_EAX;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)pcVar5 - (int)in_EAX] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = _strrchr(pcVar5,0x5c);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '_';
  }
  pcVar3 = pcVar5 + -1;
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (pcVar6[1] != '\0');
  builtin_strncpy(pcVar6 + 1,".cld",5);
  FUN_00639790((int *)*param_1,pcVar5,&local_14);
  piVar8 = local_14;
  if (local_14 != (int *)0x0) {
    FUN_0056e3b0((int)pcVar5);
    FUN_00662a00();
    if (local_18 != (int *)0x0) {
      pcVar3 = in_EAX;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (DAT_007a0be0 == 0) {
        FUN_005737c0();
      }
      puVar4 = FUN_00573720();
      pcVar3 = (char *)FUN_0056e300(pcVar3 + (5 - (int)(in_EAX + 1)),0x10,0,0,
                                    (undefined4 *)(puVar4 + 8));
      iVar10 = (int)pcVar3 - (int)in_EAX;
      do {
        cVar1 = *in_EAX;
        in_EAX[iVar10] = cVar1;
        in_EAX = in_EAX + 1;
      } while (cVar1 != '\0');
      pcVar5 = _strrchr(pcVar3,0x5c);
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '_';
      }
      pcVar5 = pcVar3 + -1;
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (pcVar6[1] != '\0');
      builtin_strncpy(pcVar6 + 1,".bcp",5);
      puVar2 = (undefined4 *)*param_1;
      piVar12 = (int *)0x0;
      uVar7 = (**(code **)*puVar2)(local_c,pcVar3);
      piVar8 = (int *)(**(code **)*puVar2)(auStack_1c,"Surface_Properties.txt",0,uVar7);
      piVar11 = local_18;
      FUN_006652d0((int)local_18,&local_14,piVar8,piVar12);
      if (piStack_10 != (int *)0x0) {
        uVar9 = InterlockedDecrement(piStack_10 + 1);
        if ((uVar9 & 0x3fff) == 0) {
          if (0x4000 < (uVar9 & 0x7ffc000)) {
            (**(code **)(*piStack_10 + 0xc))();
          }
          FUN_0056f130();
          piVar11 = local_18;
        }
        piStack_10 = (int *)0x0;
      }
      if ((local_c[0] != (int *)0x0) &&
         (uVar9 = InterlockedDecrement(local_c[0] + 1), (uVar9 & 0x3fff) == 0)) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*local_c[0] + 0xc))();
        }
        FUN_0056f130();
        piVar11 = local_18;
      }
      FUN_005fe580((int *)&local_18);
      FUN_0056e3b0((int)pcVar3);
      uVar9 = InterlockedDecrement(piVar11 + 1);
      piVar8 = local_14;
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar11 + 0xc))();
        }
        FUN_0056f130();
        piVar8 = local_14;
      }
    }
    uVar9 = InterlockedDecrement(piVar8 + 1);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
    return;
  }
  FUN_004320d2();
  FUN_0056e3b0((int)pcVar5);
  return;
}

