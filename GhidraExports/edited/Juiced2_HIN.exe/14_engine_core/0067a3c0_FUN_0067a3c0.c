// FUN_0067a3c0 at 0067a3c0

void FUN_0067a3c0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int *in_EAX;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined8 *puVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  int local_40;
  int *local_3c;
  int *local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  uVar18 = in_EAX[5];
  piVar13 = FUN_00571db0();
  piVar13 = (int *)FUN_0056e300(-(uint)((int)((ulonglong)uVar18 * 0x30 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar18 * 0x30),0x10,0,0,piVar13);
  uVar18 = 0;
  if (in_EAX[5] != 0) {
    iVar12 = -in_EAX[10];
    local_40 = iVar12 + -0x28;
    piVar14 = (int *)(in_EAX[10] + 0x28);
    piVar16 = piVar13 + 6;
    do {
      fVar2 = *(float *)((int)piVar14 + in_EAX[10] + iVar12 + -0x20);
      pfVar1 = (float *)((int)piVar14 + in_EAX[10] + local_40);
      fVar3 = pfVar1[1];
      puVar17 = (undefined8 *)((uint)*(byte *)(pfVar1 + 7) * 0x50 + in_EAX[9]);
      uVar5 = *puVar17;
      uVar6 = puVar17[1];
      local_34._0_4_ = (float)uVar5;
      uVar7 = puVar17[2];
      local_2c._0_4_ = (float)uVar6;
      uVar8 = puVar17[3];
      uVar9 = puVar17[4];
      local_1c._0_4_ = (float)uVar8;
      uVar10 = puVar17[5];
      fVar4 = *pfVar1;
      local_c._0_4_ = (float)uVar10;
      local_34._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
      local_2c._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
      local_24._0_4_ = (float)uVar7;
      local_14._0_4_ = (float)uVar9;
      local_24._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
      local_14._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
      local_c._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
      local_1c._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
      pfVar1[2] = fVar4 * (float)local_14 + fVar2 * (float)local_c + fVar3 * local_14._4_4_ +
                  local_c._4_4_;
      *pfVar1 = fVar4 * (float)local_34 + fVar2 * (float)local_2c + fVar3 * local_34._4_4_ +
                local_2c._4_4_;
      pfVar1[1] = fVar4 * (float)local_24 + fVar2 * (float)local_1c + fVar3 * local_24._4_4_ +
                  local_1c._4_4_;
      iVar11 = in_EAX[10];
      fVar2 = *(float *)((int)piVar14 + iVar11 + iVar12 + -4);
      fVar3 = *(float *)((int)piVar14 + iVar11 + iVar12 + -8);
      fVar4 = *(float *)((int)piVar14 + iVar11 + iVar12);
      pfVar1 = (float *)((int)piVar14 + iVar11 + iVar12 + -8);
      *pfVar1 = fVar3 * (float)local_34 + fVar2 * local_34._4_4_ + fVar4 * (float)local_2c;
      pfVar1[1] = fVar3 * (float)local_24 + fVar2 * local_24._4_4_ + fVar4 * (float)local_1c;
      pfVar1[2] = fVar3 * (float)local_14 + fVar2 * local_14._4_4_ + fVar4 * (float)local_c;
      iVar11 = in_EAX[10];
      fVar2 = *(float *)((int)piVar14 + iVar11 + iVar12 + 8);
      fVar3 = *(float *)((int)piVar14 + iVar11 + iVar12 + 4);
      fVar4 = *(float *)((int)piVar14 + iVar11 + iVar12 + 0xc);
      pfVar1 = (float *)((int)piVar14 + iVar11 + iVar12 + 4);
      *pfVar1 = fVar3 * (float)local_34 + fVar2 * local_34._4_4_ + fVar4 * (float)local_2c;
      pfVar1[1] = fVar3 * (float)local_24 + fVar2 * local_24._4_4_ + fVar4 * (float)local_1c;
      pfVar1[2] = fVar3 * (float)local_14 + fVar2 * local_14._4_4_ + fVar4 * (float)local_c;
      piVar16[-6] = piVar14[-10];
      uVar18 = uVar18 + 1;
      piVar16[-5] = piVar14[-9];
      piVar16[-4] = piVar14[-8];
      *(char *)(piVar16 + -3) = (char)piVar14[-3];
      *(char *)((int)piVar16 + -0xb) = (char)piVar14[-3];
      *(char *)((int)piVar16 + -10) = (char)piVar14[-3];
      *(char *)((int)piVar16 + -9) = (char)piVar14[-3];
      piVar16[-2] = piVar14[-2];
      piVar16[-1] = piVar14[-1];
      *piVar16 = *piVar14;
      piVar16[1] = piVar14[1];
      piVar16[2] = piVar14[2];
      piVar16[3] = piVar14[3];
      piVar16[4] = piVar14[5];
      piVar16[5] = piVar14[6];
      piVar14 = piVar14 + 0x11;
      piVar16 = piVar16 + 0xc;
      local_34 = uVar5;
      local_2c = uVar6;
      local_24 = uVar7;
      local_1c = uVar8;
      local_14 = uVar9;
      local_c = uVar10;
    } while (uVar18 < (uint)in_EAX[5]);
  }
  local_38 = (int *)0x0;
  local_3c = piVar13;
  piVar14 = (int *)FUN_0060d810((int *)&local_3c,in_EAX[5],(int *)0x30);
  iVar12 = *piVar14;
  if (iVar12 != *in_EAX) {
    if (iVar12 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 8 + iVar12));
    }
    iVar12 = *in_EAX;
    *in_EAX = *piVar14;
    if (iVar12 != 0) {
      piVar14 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
      uVar18 = InterlockedDecrement(piVar14 + 1);
      if ((uVar18 & 0x3fff) == 0) {
        if (0x4000 < (uVar18 & 0x7ffc000)) {
          (**(code **)(*piVar14 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_40 != 0) {
    piVar14 = (int *)(*(int *)(*(int *)(local_40 + 4) + 4) + 4 + local_40);
    uVar18 = InterlockedDecrement(piVar14 + 1);
    if ((uVar18 & 0x3fff) == 0) {
      if (0x4000 < (uVar18 & 0x7ffc000)) {
        (**(code **)(*piVar14 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_38 != (int *)0x0) {
    (**(code **)(*local_38 + 4))(local_3c);
  }
  bVar19 = DAT_007a0b9c != 0;
  if (bVar19) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (piVar13 == (int *)0x0) {
    if (bVar19) {
      LeaveCriticalSection(DAT_007abfa0);
      return;
    }
  }
  else {
    bVar20 = DAT_007a0b9c != 0;
    if (bVar20) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar15 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar15,(int *)&local_3c,(int)piVar13);
    if (bVar20) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_3c + 0x30))(piVar13);
    FUN_00574ba0();
    if (bVar19) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return;
}

