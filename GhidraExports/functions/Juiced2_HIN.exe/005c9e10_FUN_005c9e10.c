// FUN_005c9e10 at 005c9e10

int * FUN_005c9e10(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,byte param_6
                  )

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *in_EAX;
  uint *puVar5;
  int *piVar6;
  char *pcVar7;
  LONG LVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 extraout_ECX;
  char *pcVar11;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int iVar12;
  int iVar13;
  int *local_e0;
  int *local_dc;
  int *local_d8;
  int local_d4;
  int *local_d0;
  undefined1 auStack_cc [4];
  char acStack_c8 [4];
  undefined1 auStack_c4 [59];
  char cStack_89;
  char local_88 [12];
  char local_7c [51];
  undefined4 uStack_49;
  
  local_d0 = (int *)0x0;
  param_1[1] = (int)&DAT_0073206c;
  param_1[0x282] = (int)&DAT_0072eba0;
  param_1[0x286] = (int)&DAT_0071ab28;
  param_1[0x2bd] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x2be] = 0x4001;
  FUN_005cd380(param_1);
  param_1[0x281] = (int)jet::public_interface::IAmortizedTask::vftable;
  *(undefined ***)(*(int *)(param_1[0x282] + 4) + 0xa08 + (int)param_1) =
       jet::public_interface::IAmortizedTask::vftable;
  param_1[0x285] = (int)jet::public_interface::IIOFence::vftable;
  *(undefined ***)(*(int *)(param_1[0x286] + 4) + 0xa18 + (int)param_1) =
       jet::public_interface::IIOFence::vftable;
  *param_1 = (int)CJETWorld_Standard::vftable;
  param_1[0x281] = (int)CJETWorld_Standard::vftable;
  param_1[0x285] = (int)CJETWorld_Standard::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETWorld_Standard::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xaf0;
  FUN_005cd520();
  param_1[0x28a] = 0;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0;
  iVar12 = *param_2;
  param_1[0x2b3] = iVar12;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + iVar12 + 8));
  }
  param_1[0x2b4] = param_4;
  param_1[0x2b6] = 0;
  param_1[0x2b7] = 0;
  param_1[0x2b8] = 0;
  FUN_005cced0();
  FUN_005cced0();
  param_1[699] = 0;
  if (param_1[0x2b4] != 0) {
    *(int **)(param_1[0x2b4] + 8) = param_1;
  }
  if (in_EAX == (char *)0x0) {
    FUN_00570730(extraout_ECX,(char *)(param_1 + 0x293),"Empty");
    param_1[0x2b5] = 0;
    param_1[0x28f] = 1;
    FUN_0062c460();
    return param_1;
  }
  iVar12 = (int)(param_1 + 0x293) - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[iVar12] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  puVar5 = FUN_006b9da0((uint *)(param_1 + 0x293),'\\');
  pcVar11 = (char *)((int)puVar5 + 1);
  iVar12 = 0xa8c - (int)pcVar11;
  do {
    cVar1 = *pcVar11;
    pcVar11[(int)param_1 + iVar12] = cVar1;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  *(undefined1 *)puVar5 = 0;
  piVar6 = param_1 + 0x2a3;
  iVar12 = -(int)piVar6;
  do {
    iVar13 = *piVar6;
    (local_88 + iVar12)[(int)piVar6] = (char)iVar13;
    piVar6 = (int *)((int)piVar6 + 1);
  } while ((char)iVar13 != '\0');
  pcVar11 = _strrchr(local_88,0x2e);
  if (pcVar11 != (char *)0x0) {
    *pcVar11 = '\0';
  }
  pcVar11 = &cStack_89;
  do {
    pcVar7 = pcVar11;
    pcVar11 = pcVar7 + 1;
  } while (pcVar7[1] != '\0');
  builtin_strncpy(pcVar7 + 1,"_shadTex.bdl",0xd);
  FUN_006485d0();
  local_e0 = (int *)0x0;
  piVar6 = FUN_0061e7c0((int *)&local_dc,param_1 + 2,param_2,local_88,(int *)&local_e0);
  iVar12 = *piVar6;
  if (iVar12 != param_1[0x28a]) {
    if (iVar12 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + iVar12 + 8));
    }
    iVar12 = param_1[0x28a];
    param_1[0x28a] = *piVar6;
    if (iVar12 != 0) {
      FUN_0056cd30();
    }
  }
  FUN_005cd5e0((int *)&local_dc);
  FUN_0059f710();
  iVar12 = 0xd2;
  do {
    FUN_00639880();
    FUN_00639fb0(extraout_ECX_00);
    FUN_00639880();
    FUN_00639cb0();
    FUN_005c9d60();
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  FUN_005c6bc0(param_2);
  FUN_00639880();
  FUN_00639cb0();
  iVar12 = 0x32;
  do {
    FUN_00639880();
    FUN_00639fb0(extraout_ECX_01);
    FUN_00639880();
    FUN_00639cb0();
    FUN_005c9d60();
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar6 = param_1 + 0x293;
  iVar12 = 1 - (int)piVar6;
  do {
    iVar13 = *piVar6;
    *(char *)((int)&uStack_49 + iVar12 + (int)piVar6) = (char)iVar13;
    piVar6 = (int *)((int)piVar6 + 1);
  } while ((char)iVar13 != '\0');
  puVar4 = &uStack_49;
  do {
    puVar10 = puVar4;
    puVar4 = (undefined4 *)((int)puVar10 + 1);
  } while (*(char *)((int)puVar10 + 1) != '\0');
  *(undefined4 *)((int)puVar10 + 1) = 0x2e786554;
  *(undefined4 *)((int)puVar10 + 5) = 0x6c6462;
  FUN_006485d0();
  local_e0 = param_1;
  InterlockedExchangeAdd((LONG *)((int)param_1 + *(int *)(param_1[1] + 4) + 8),0x4000);
  iVar12 = *(int *)(param_1[1] + 4);
  if ((*(uint *)(iVar12 + 8 + (int)param_1) & 0x40000000) == 0) {
    piVar6 = param_1 + 0x285;
    if ((piVar6 == (int *)0x0) ||
       (iVar12 = FUN_0056f040(*(int *)(param_1[0x286] + 4) + 4 + (int)piVar6), local_d8 = piVar6,
       iVar12 == 0)) goto LAB_005ca204;
  }
  else {
    puVar5 = (uint *)((int)param_1 + iVar12 + 8);
    LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
    if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
      uVar9 = *puVar5;
      pcVar2 = *(code **)(*(int *)((int)param_1 + iVar12 + 4) + 8);
      *puVar5 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar9 >> 0x1f) & 1);
    }
    local_e0 = (int *)0x0;
LAB_005ca204:
    local_d8 = (int *)0x0;
  }
  iVar13 = 0;
  local_d4 = 0;
  local_d0 = local_d8;
  piVar6 = (int *)FUN_0061e740(param_1 + 2);
  iVar12 = *piVar6;
  if (iVar12 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + iVar12 + 8));
    iVar13 = *piVar6;
    local_d4 = iVar13;
  }
  if (local_dc != (int *)0x0) {
    auStack_cc = (undefined1  [4])(*(int *)(local_dc[1] + 4) + 4 + (int)local_dc);
    puVar5 = (uint *)((int)auStack_cc + 4);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*(int *)auStack_cc + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*(int *)auStack_cc + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
    local_dc = (int *)0x0;
  }
  FUN_0061e4b0(&local_d0,param_2,(char *)((int)&uStack_49 + 1),(int *)&local_d0);
  if (iVar13 != param_1[0x28b]) {
    if (iVar13 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar13 + 4) + 4) + iVar13 + 8));
    }
    iVar12 = param_1[0x28b];
    param_1[0x28b] = iVar13;
    if (iVar12 != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
      puVar5 = (uint *)(piVar6 + 1);
      uVar9 = InterlockedDecrement((LONG *)puVar5);
      iVar13 = local_d4;
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
        iVar13 = local_d4;
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar9 = *puVar5;
          pcVar2 = *(code **)(*piVar6 + 8);
          *puVar5 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar9 >> 0x1f) & 1);
          iVar13 = local_d4;
        }
      }
    }
  }
  if (iVar13 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(local_d4 + 4) + 4) + 4 + local_d4);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  if (local_d8 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_d8[1] + 4) + 4 + (int)local_d8);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  if (local_e0 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_e0[1] + 4) + 4 + (int)local_e0);
    puVar5 = (uint *)(piVar6 + 1);
    LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
    if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
      uVar9 = *puVar5;
      pcVar2 = *(code **)(*piVar6 + 8);
      *puVar5 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar9 >> 0x1f) & 1);
    }
  }
  FUN_00639880();
  FUN_00639cb0();
  FUN_005c9d60();
  piVar6 = param_1 + 0x293;
  iVar12 = -(int)piVar6;
  do {
    iVar13 = *piVar6;
    (acStack_c8 + iVar12)[(int)piVar6] = (char)iVar13;
    piVar6 = (int *)((int)piVar6 + 1);
  } while ((char)iVar13 != '\0');
  puVar4 = (undefined4 *)(auStack_cc + 3);
  do {
    puVar10 = puVar4;
    puVar4 = (undefined4 *)((int)puVar10 + 1);
  } while (*(char *)((int)puVar10 + 1) != '\0');
  *(undefined4 *)((int)puVar10 + 1) = 0x6c64762e;
  *(undefined1 *)((int)puVar10 + 5) = 0;
  FUN_006485d0();
  piVar6 = FUN_00610080((int *)&local_d0,(int *)(param_1[2] + 0x14),param_2,acStack_c8);
  iVar12 = *piVar6;
  if (iVar12 != param_1[0x289]) {
    if (iVar12 != 0) {
      InterlockedIncrement((LONG *)(iVar12 + 4));
    }
    piVar3 = (int *)param_1[0x289];
    param_1[0x289] = *piVar6;
    if (piVar3 != (int *)0x0) {
      puVar5 = (uint *)(piVar3 + 1);
      uVar9 = InterlockedDecrement((LONG *)puVar5);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar9 = *puVar5;
          pcVar2 = *(code **)(*piVar3 + 8);
          *puVar5 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar9 >> 0x1f) & 1);
        }
      }
    }
  }
  piVar6 = (int *)param_1[0x289];
  if (piVar6 != (int *)0x0) {
    puVar5 = (uint *)(piVar6 + 1);
    InterlockedIncrement((LONG *)puVar5);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  piVar6 = local_d0;
  if (local_d0 != (int *)0x0) {
    puVar5 = (uint *)(local_d0 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  FUN_00639880();
  FUN_00639cb0();
  FUN_005c9d60();
  piVar6 = param_1 + 0x293;
  iVar12 = -(int)piVar6;
  do {
    iVar13 = *piVar6;
    (acStack_c8 + iVar12)[(int)piVar6] = (char)iVar13;
    piVar6 = (int *)((int)piVar6 + 1);
  } while ((char)iVar13 != '\0');
  puVar4 = (undefined4 *)(auStack_cc + 3);
  do {
    puVar10 = puVar4;
    puVar4 = (undefined4 *)((int)puVar10 + 1);
  } while (*(char *)((int)puVar10 + 1) != '\0');
  *(undefined4 *)((int)puVar10 + 1) = 0x2e6c744d;
  *(undefined4 *)((int)puVar10 + 5) = 0x6c6462;
  iVar12 = local_d4;
  if (*(int *)(param_1[2] + 8) != 0) {
    iVar12 = *(int *)(param_1[2] + 8);
    local_d4 = iVar12;
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + iVar12 + 8));
  }
  FUN_006485d0();
  local_d8 = param_1;
  InterlockedExchangeAdd((LONG *)((int)param_1 + *(int *)(param_1[1] + 4) + 8),0x4000);
  iVar13 = *(int *)(param_1[1] + 4);
  if ((*(uint *)(iVar13 + 8 + (int)param_1) & 0x40000000) == 0) {
    piVar6 = param_1 + 0x285;
    if ((piVar6 != (int *)0x0) &&
       (iVar13 = FUN_0056f040(*(int *)(param_1[0x286] + 4) + 4 + (int)piVar6), local_e0 = piVar6,
       iVar13 != 0)) goto LAB_005ca79e;
  }
  else {
    puVar5 = (uint *)((int)param_1 + iVar13 + 8);
    LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
    if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
      uVar9 = *puVar5;
      pcVar2 = *(code **)(*(int *)((int)param_1 + iVar13 + 4) + 8);
      *puVar5 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar9 >> 0x1f) & 1);
    }
    local_d8 = (int *)0x0;
    iVar12 = local_d4;
  }
  local_e0 = (int *)0x0;
LAB_005ca79e:
  local_dc = local_e0;
  FUN_005db970(iVar12,(int)(param_1 + 0x28b));
  piVar6 = local_d0;
  FUN_005db7d0(local_d0,param_2,acStack_c8);
  if (piVar6 != (int *)param_1[0x28c]) {
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
    }
    iVar12 = param_1[0x28c];
    param_1[0x28c] = (int)piVar6;
    if (iVar12 != 0) {
      local_dc = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
      puVar5 = (uint *)(local_dc + 1);
      uVar9 = InterlockedDecrement((LONG *)puVar5);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*local_dc + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar9 = *puVar5;
          pcVar2 = *(code **)(*local_dc + 8);
          *puVar5 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar9 >> 0x1f) & 1);
        }
      }
    }
  }
  if (piVar6 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(piVar6[1] + 4) + 4 + (int)piVar6);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  if (local_e0 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_e0[1] + 4) + 4 + (int)local_e0);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  if (local_d8 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_d8[1] + 4) + 4 + (int)local_d8);
    puVar5 = (uint *)(piVar6 + 1);
    LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
    if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
      uVar9 = *puVar5;
      pcVar2 = *(code **)(*piVar6 + 8);
      *puVar5 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar9 >> 0x1f) & 1);
    }
  }
  piVar6 = (int *)(*(int *)(*(int *)(local_d4 + 4) + 4) + 4 + local_d4);
  puVar5 = (uint *)(piVar6 + 1);
  uVar9 = InterlockedDecrement((LONG *)puVar5);
  if ((uVar9 & 0x3fff) == 0) {
    if (0x4000 < (uVar9 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
    if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
      uVar9 = *puVar5;
      pcVar2 = *(code **)(*piVar6 + 8);
      *puVar5 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar9 >> 0x1f) & 1);
    }
  }
  FUN_00639880();
  FUN_00639cb0();
  FUN_005c9d60();
  FUN_006485d0();
  local_e0 = (int *)FUN_00638690(&DAT_0079a4c0);
  local_e0 = (int *)*local_e0;
  if (local_e0 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(local_e0[1] + 4) + 8 + (int)local_e0));
  }
  if (local_dc != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_dc[1] + 4) + 4 + (int)local_dc);
    uVar9 = InterlockedDecrement(piVar6 + 1);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    local_dc = (int *)0x0;
  }
  iVar12 = *(int *)(param_5 + 0x58);
  iVar13 = *(int *)(param_1[2] + 0x10);
  piVar6 = FUN_00639400(local_e0,(int *)&local_d8,"textures",0,0,3);
  piVar6 = FUN_0061aec0(iVar13,(int *)auStack_cc,(char *)(iVar12 + 0x13c),piVar6);
  FUN_005c58d0((int)param_1,piVar6);
  if (auStack_cc != (undefined1  [4])0x0) {
    piVar6 = (int *)(*(int *)(*(int *)((int)auStack_cc + 8) + 4) + 8 + (int)auStack_cc);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
    auStack_cc = (undefined1  [4])0x0;
  }
  if (local_d8 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_d8[1] + 4) + 4 + (int)local_d8);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
    local_d8 = (int *)0x0;
  }
  if (local_e0 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(local_e0[1] + 4) + 4 + (int)local_e0);
    puVar5 = (uint *)(piVar6 + 1);
    uVar9 = InterlockedDecrement((LONG *)puVar5);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar5,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar9 = *puVar5;
        pcVar2 = *(code **)(*piVar6 + 8);
        *puVar5 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar9 >> 0x1f) & 1);
      }
    }
  }
  FUN_00639880();
  FUN_00639cb0();
  if (DAT_007a0f50 == (undefined4 *)0x0) {
    DAT_007a0f50 = (undefined4 *)FUN_0052d131(0x504c);
    if (DAT_007a0f50 == (undefined4 *)0x0) {
      DAT_007a0f50 = (undefined4 *)0x0;
    }
    else {
      DAT_007a0f50[1] = 0x4001;
      *DAT_007a0f50 = jet::IReflectFlareMgr::vftable;
      DAT_007a0f50[0x1404] = 0;
      DAT_007a0f50[0x1406] = 0;
      DAT_007a0f50[0x1408] = 0;
      DAT_007a0f50[0x140a] = 0;
      DAT_007a0f50[0x140c] = 0;
      DAT_007a0f50[0x140e] = 0;
      DAT_007a0f50[0x1410] = 0;
      DAT_007a0f50[0x1412] = 0;
    }
    DAT_007a0f50[0x1402] = 0;
  }
  if ((param_6 & 1) == 0) {
    param_1[5] = 0;
  }
  else {
    piVar6 = FUN_00571db0();
    iVar12 = FUN_0056e300(0x554,0x10,0,0,piVar6);
    if (iVar12 == 0) {
      param_1[5] = 0;
    }
    else {
      iVar12 = FUN_00622050();
      param_1[5] = iVar12;
    }
  }
  if ((param_6 & 2) == 0) {
    param_1[4] = 0;
    FUN_006485d0();
    return param_1;
  }
  piVar6 = FUN_00571db0();
  iVar12 = FUN_0056e300(0x28b8,0x10,0,0,piVar6);
  if (iVar12 == 0) {
    param_1[4] = 0;
    FUN_006485d0();
    return param_1;
  }
  iVar12 = FUN_006879c0(param_1);
  param_1[4] = iVar12;
  FUN_006485d0();
  return param_1;
}

