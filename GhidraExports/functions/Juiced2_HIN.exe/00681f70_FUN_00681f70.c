// FUN_00681f70 at 00681f70

/* WARNING: Removing unreachable block (ram,0x006822c3) */

undefined4 * __thiscall
FUN_00681f70(void *this,undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4,int param_5
            ,int param_6,uint param_7)

{
  char *pcVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  float fVar9;
  uint *puVar10;
  int iVar11;
  byte bVar12;
  longlong lVar13;
  int *local_64;
  int local_60;
  void *local_5c;
  int *local_58;
  undefined4 *local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  local_54 = (undefined4 *)0x0;
  piVar7 = (int *)*param_3;
  local_60 = 0;
  local_5c = this;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  local_64 = piVar7;
  if (*(int *)(*param_3 + 0x10c) == 6) {
    FUN_00680ec0((int *)&local_58,(char *)(*param_3 + 0x88));
    piVar6 = local_58;
    if (local_58 == (int *)0x0) {
      FUN_004320d2();
      *param_1 = param_2;
      if (param_2 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(param_2[2] + 4) + 0xc + (int)param_2));
      }
      if ((piVar7 != (int *)0x0) &&
         (uVar4 = InterlockedDecrement(piVar7 + 1), (uVar4 & 0x3fff) == 0)) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
      if (param_2 == (int *)0x0) {
        return param_1;
      }
      piVar7 = (int *)(*(int *)(param_2[2] + 4) + 8 + (int)param_2);
      uVar4 = InterlockedDecrement(piVar7 + 1);
      goto LAB_00682790;
    }
    if (local_58 != piVar7) {
      InterlockedIncrement(local_58 + 1);
      local_64 = piVar6;
      if ((piVar7 != (int *)0x0) &&
         (uVar4 = InterlockedDecrement(piVar7 + 1), (uVar4 & 0x3fff) == 0)) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_64[0x43] == 3) {
    FUN_004320d2();
  }
  if (*(int *)(*param_3 + 0x124) == 0) {
    pcVar1 = (char *)(*param_3 + 0x48);
    if ((pcVar1 != (char *)0x0) && (iVar11 = 0, *pcVar1 != '\0')) {
      do {
        iVar11 = iVar11 + 1;
      } while (pcVar1[iVar11] != '\0');
      if (iVar11 != 0) {
        FUN_00681c40((int)local_5c,(int *)&local_58);
        FUN_0040c639();
        if (local_58 != (int *)0x0) {
          piVar7 = (int *)(*(int *)(local_58[2] + 4) + 8 + (int)local_58);
          uVar4 = InterlockedDecrement(piVar7 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
    }
    if ((*(int *)(*param_3 + 0x10c) == 4) || (*(int *)(*param_3 + 0x10c) == 5)) {
      FUN_004320d2();
    }
  }
  else {
    FUN_00681c40((int)local_5c,(int *)&local_58);
    piVar7 = local_58;
    lVar13 = (ulonglong)param_7 << 0x20;
    iVar11 = param_5 + 1;
    piVar5 = (int *)(*param_3 + 0x124);
    piVar6 = local_58;
    if (local_58 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)local_58 + *(int *)(local_58[2] + 4) + 0xc));
    }
    piVar6 = FUN_00681f70(local_5c,&local_58,piVar6,piVar5,param_4,iVar11,(int)lVar13,
                          (uint)((ulonglong)lVar13 >> 0x20));
    iVar11 = *piVar6;
    if (iVar11 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 8) + 4) + iVar11 + 0xc));
      local_60 = *piVar6;
    }
    if (local_58 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(local_58[2] + 4) + 8 + (int)local_58);
      uVar4 = InterlockedDecrement(piVar6 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(piVar7[2] + 4) + 8 + (int)piVar7);
      uVar4 = InterlockedDecrement(piVar7 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (*(int *)((int)local_5c + 0x2c) != 0) {
    *param_1 = 0;
    uVar4 = InterlockedDecrement(local_64 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_64 + 0xc))();
      }
      FUN_0056f130();
    }
    if (local_60 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(local_60 + 8) + 4) + 8 + local_60);
      uVar4 = InterlockedDecrement(piVar7 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (param_2 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(param_2[2] + 4) + 8 + (int)param_2);
      uVar4 = InterlockedDecrement(piVar7 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    return param_1;
  }
  local_58 = (int *)0x0;
  if (DAT_0078105c == 0) {
    fStack_44 = 512.0;
  }
  else {
    fStack_44 = DAT_007940b0;
    fStack_50 = DAT_007940b0;
    fStack_4c = DAT_007940b0;
    if (param_6 == 0) {
      fStack_50 = 512.0;
      fStack_44 = fStack_50;
      fStack_4c = fStack_50;
    }
  }
  if ((DAT_007a0bf4 != 0) && (param_6 != 0)) {
    fStack_44 = fStack_44 * 0.5;
  }
  fStack_48 = fStack_44;
  sVar2 = (**(code **)(*param_2 + 0x14))();
  if ((sVar2 != 0) && (uVar3 = (**(code **)(*param_2 + 0x14))(), (float)uVar3 < fStack_48)) {
    uVar3 = (**(code **)(*param_2 + 0x14))();
    fStack_48 = (float)uVar3;
  }
  sVar2 = (**(code **)(*param_2 + 0x18))();
  if ((sVar2 != 0) && (uVar3 = (**(code **)(*param_2 + 0x18))(), (float)uVar3 < fStack_44)) {
    uVar3 = (**(code **)(*param_2 + 0x18))();
    fStack_44 = (float)uVar3;
  }
  piVar7 = FUN_00571db0();
  puVar8 = (undefined4 *)FUN_0056e300(0x40,0x10,0,0,piVar7);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
    bVar12 = (byte)local_54;
  }
  else {
    bVar12 = 1;
    FUN_0056c100((int *)&fStack_50);
    puVar8 = FUN_0068e640(puVar8);
    if (puVar8 != (undefined4 *)0x0) {
      if ((*(uint *)(*(int *)(puVar8[1] + 4) + 8 + (int)puVar8) & 0x40000000) == 0) {
        puVar10 = (uint *)((int)puVar8 + *(int *)(puVar8[1] + 4) + 8);
        LOCK();
        *puVar10 = *puVar10 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        puVar8 = (undefined4 *)0x0;
      }
    }
  }
  local_54 = puVar8;
  if (((bVar12 & 1) != 0) && (fStack_50 != 0.0)) {
    InterlockedDecrement((LONG *)((int)fStack_50 + 4));
  }
  piVar7 = FUN_00571db0();
  iVar11 = FUN_0056e300(0xbc,0x10,0,0,piVar7);
  if (iVar11 == 0) {
LAB_006825b1:
    fVar9 = 0.0;
  }
  else {
    fVar9 = (float)FUN_0068f570(local_64[0x43]);
    if (fVar9 != 0.0) {
      iVar11 = *(int *)(*(int *)((int)fVar9 + 4) + 4) + (int)fVar9;
      if ((*(uint *)(iVar11 + 8) & 0x40000000) != 0) {
        FUN_0056cd30();
        goto LAB_006825b1;
      }
      puVar10 = (uint *)(iVar11 + 8);
      LOCK();
      *puVar10 = *puVar10 | 0x8000000;
      UNLOCK();
    }
  }
  *(int *)((int)fVar9 + 0x9c) = local_64[0x44];
  *(int *)((int)fVar9 + 0xa0) = local_64[0x45];
  *(int *)((int)fVar9 + 0xa4) = local_64[0x46];
  *(int *)((int)fVar9 + 0x90) = local_64[0x47];
  *(int *)((int)fVar9 + 0x94) = local_64[0x48];
  fStack_50 = fVar9;
  FUN_00675bf0();
  FUN_00675c60();
  InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar9 + 4) + 4) + 8 + (int)fVar9));
  piVar7 = FUN_0068f710((int)puVar8,(int *)&local_5c,(int)fVar9,param_5,param_7);
  iVar11 = *piVar7;
  if (iVar11 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 8) + 4) + 0xc + iVar11));
    local_58 = (int *)*piVar7;
  }
  if (local_5c != (void *)0x0) {
    piVar7 = (int *)(*(int *)(*(int *)((int)local_5c + 8) + 4) + 8 + (int)local_5c);
    uVar4 = InterlockedDecrement(piVar7 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    local_5c = (void *)0x0;
  }
  piVar7 = local_58;
  *param_1 = local_58;
  if (local_58 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(local_58[2] + 4) + 0xc + (int)local_58));
  }
  FUN_0059f710();
  FUN_0059f710();
  if (piVar7 != (int *)0x0) {
    piVar7 = (int *)(*(int *)(local_58[2] + 4) + 8 + (int)local_58);
    uVar4 = InterlockedDecrement(piVar7 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  uVar4 = InterlockedDecrement(local_64 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*local_64 + 0xc))();
    }
    FUN_0056f130();
  }
  if (local_60 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(local_60 + 8) + 4) + 8 + local_60);
    uVar4 = InterlockedDecrement(piVar7 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = (int *)(*(int *)(param_2[2] + 4) + 8 + (int)param_2);
  uVar4 = InterlockedDecrement(piVar7 + 1);
LAB_00682790:
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

