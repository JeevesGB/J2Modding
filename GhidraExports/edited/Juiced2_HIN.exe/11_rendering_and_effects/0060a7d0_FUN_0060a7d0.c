// FUN_0060a7d0 at 0060a7d0

undefined4 FUN_0060a7d0(int *param_1,undefined4 param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  code *pcVar2;
  int *in_EAX;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  LONG LVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int *unaff_EBX;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int *unaff_ESI;
  bool bVar14;
  int *piVar15;
  int *local_34;
  uint local_30;
  uint local_28 [3];
  undefined **local_1c;
  int local_18 [5];
  
  pcVar3 = param_3;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  bVar14 = DAT_007a0b9c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_28[0] = (uint)bVar14;
  puVar4 = FUN_0057c460();
  if (local_28[0] != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  pcVar3 = (char *)FUN_0056e300(pcVar3 + (1 - (int)(param_3 + 1)),0x10,0,0,puVar4);
  in_EAX[0xd] = (int)pcVar3;
  do {
    cVar1 = *param_3;
    *pcVar3 = cVar1;
    param_3 = param_3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar11 = 0;
  bVar14 = DAT_007a0e00 != 0;
  local_34 = (int *)0x0;
  in_EAX[0xb] = param_5;
  in_EAX[1] = param_4;
  if ((bVar14) && (uVar11 = 0x20, DAT_007a0e04 != 0)) {
    uVar11 = 0x61;
  }
  local_30 = *(int *)(*param_1 + 8);
  local_1c = jetInclude::vftable;
  local_18[1] = 0;
  local_18[0] = 0;
  local_18[2] = 0;
  FUN_0056f5e0();
  piVar6 = in_EAX + 2;
  uVar12 = 0;
  iVar5 = D3DXCreateEffectEx(*(undefined4 *)(*in_EAX + 8),local_28[0],local_30,0,&local_1c,
                             "v_constants;p_constants",uVar11 | 0x500,in_EAX[0xb],piVar6,&local_34);
  if (iVar5 < 0) {
    if ((local_34 != (int *)0x0) && (iVar5 = (**(code **)(*local_34 + 0x10))(local_34), iVar5 != 0))
    {
      piVar6 = (int *)(**(code **)(*local_34 + 0xc))(local_34);
      local_34 = piVar6;
      iVar5 = (**(code **)(*unaff_EBX + 0x10))(unaff_EBX);
      if (iVar5 != 0) {
        do {
          if ((char)*piVar6 != '\n') {
            uVar11 = (int)piVar6 - local_30;
            do {
              if ((((char)*piVar6 == '\r') || ((char)*piVar6 == '\0')) ||
                 (uVar12 = (**(code **)(*local_34 + 0x10))(local_34), uVar12 <= uVar11)) break;
              piVar6 = (int *)((int)piVar6 + 1);
              uVar11 = uVar11 + 1;
            } while (*(char *)piVar6 != '\n');
          }
          uVar12 = (int)piVar6 - local_30;
          uVar11 = (**(code **)(*local_34 + 0x10))(local_34);
          if (uVar12 < uVar11) {
            *(char *)piVar6 = '\0';
          }
          FUN_004320d2();
          FUN_004320d2();
          FUN_004320d2();
          for (; (((cVar1 = (char)*piVar6, cVar1 == '\n' || (cVar1 == '\r')) || (cVar1 == '\0')) &&
                 (uVar11 = (**(code **)(*unaff_EBX + 0x10))(unaff_EBX), uVar12 < uVar11));
              uVar12 = uVar12 + 1) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
          uVar11 = (**(code **)(*unaff_EBX + 0x10))(unaff_EBX);
        } while ((int)piVar6 - local_30 < uVar11);
      }
    }
    FUN_004320d2();
    FUN_00609d70();
    FUN_0060ad30(local_18);
    return 0;
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 8))(local_34);
    local_34 = (int *)0x0;
  }
  piVar15 = (int *)in_EAX[1];
  (**(code **)(*(int *)*piVar6 + 0x11c))((int *)*piVar6);
  iVar5 = (**(code **)(*(int *)*piVar6 + 0xc))((int *)*piVar6,in_EAX + 3);
  if (iVar5 != 0) {
    if ((piVar15 != (int *)0x0) && (iVar5 = (**(code **)(*piVar15 + 0x10))(piVar15), iVar5 != 0)) {
      (**(code **)(*piVar15 + 0xc))(piVar15);
      FUN_004320d2();
    }
    FUN_00609d70();
    FUN_0060ad30((int *)local_28);
    return 0;
  }
  uVar11 = in_EAX[4];
  uVar13 = extraout_ECX;
  if (uVar11 != 0) {
    puVar4 = (undefined4 *)FUN_00571ed0();
    uVar10 = -(uint)((int)((ulonglong)uVar11 * 0x58 >> 0x20) != 0) |
             (uint)((ulonglong)uVar11 * 0x58);
    puVar7 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar10) | uVar10 + 4,0x10,0,0,puVar4);
    uVar13 = extraout_ECX_00;
    if (puVar7 != (uint *)0x0) {
      *puVar7 = uVar11;
      puVar7 = puVar7 + 1;
      goto LAB_0060aade;
    }
  }
  puVar7 = (uint *)0x0;
LAB_0060aade:
  in_EAX[10] = (int)puVar7;
  if (in_EAX[4] != 0) {
    do {
      FUN_00609580(uVar13,uVar12);
      uVar12 = uVar12 + 1;
      uVar13 = extraout_ECX_01;
    } while (uVar12 < (uint)in_EAX[4]);
  }
  bVar14 = DAT_007a0b9c != 0;
  uVar11 = in_EAX[5];
  if (bVar14) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_30 = (uint)bVar14;
  puVar4 = FUN_0057c460();
  uVar12 = 0;
  if (local_30 != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  uVar10 = -(uint)((int)((ulonglong)uVar11 * 0x34 >> 0x20) != 0) | (uint)((ulonglong)uVar11 * 0x34);
  puVar7 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar10) | uVar10 + 4,0x10,0,0,puVar4);
  if (puVar7 == (uint *)0x0) {
    puVar8 = (uint *)0x0;
    iVar5 = extraout_ECX_02;
  }
  else {
    iVar5 = uVar11 - 1;
    *puVar7 = uVar11;
    puVar8 = puVar7 + 1;
    if (-1 < iVar5) {
      puVar7 = puVar7 + 10;
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7 = puVar7 + 0xd;
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
    }
  }
  in_EAX[9] = (int)puVar8;
  if (in_EAX[5] != 0) {
    do {
      FUN_00608f20(iVar5,uVar12,(int)in_EAX);
      uVar12 = uVar12 + 1;
      iVar5 = extraout_ECX_03;
    } while (uVar12 < (uint)in_EAX[5]);
  }
  iVar5 = FUN_00608b50();
  if (iVar5 == 0) {
    FUN_004320d2();
    uVar11 = 0;
    if (in_EAX[5] != 0) {
      iVar5 = 0;
      do {
        *(undefined4 *)(iVar5 + 0x18 + in_EAX[9]) = 1;
        uVar11 = uVar11 + 1;
        iVar5 = iVar5 + 0x34;
      } while (uVar11 < (uint)in_EAX[5]);
    }
    FUN_00608b50();
  }
  if ((in_EAX[7] == 0) || (*(int *)(in_EAX[7] + 0x18) == 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  unaff_ESI[3] = unaff_ESI[3] + -1;
  piVar6 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
  puVar7 = (uint *)(piVar6 + 1);
  uVar11 = InterlockedDecrement((LONG *)puVar7);
  if ((uVar11 & 0x3fff) == 0) {
    if (0x4000 < (uVar11 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    LVar9 = InterlockedExchangeAdd((LONG *)puVar7,-0x4000);
    if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
      uVar11 = *puVar7;
      pcVar2 = *(code **)(*piVar6 + 8);
      *puVar7 = 0xd0d0d0d0;
      (*pcVar2)(~(uVar11 >> 0x1f) & 1);
    }
  }
  FUN_0060ad30((int *)local_28);
  return uVar13;
}

