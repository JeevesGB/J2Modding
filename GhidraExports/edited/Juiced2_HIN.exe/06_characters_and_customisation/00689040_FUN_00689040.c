// FUN_00689040 at 00689040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689040(void)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  ulonglong *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *unaff_ESI;
  float10 fVar9;
  float10 fVar10;
  int *local_9c;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  float local_68 [25];
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jetSkinnedInstanceMgr::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  puVar4 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar4);
  unaff_ESI[6] = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  fVar3 = DAT_00796800;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  DAT_0079ef78 = 0;
  DAT_00768810 = 1;
  fVar9 = FUN_0040101d(fVar3);
  fVar10 = FUN_0040100c(DAT_00796800);
  local_68[0] = 1.0;
  local_68[6] = (float)-fVar10;
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[9] = (float)fVar10;
  local_68[3] = 0.0;
  local_68[4] = 0.0;
  local_9c = _DAT_007d49d4;
  local_68[7] = 0.0;
  local_68[8] = 0.0;
  local_68[0xb] = 0.0;
  local_68[5] = (float)fVar9;
  local_68[10] = (float)fVar9;
  fVar9 = FUN_0040101d((float)_DAT_007d49d4);
  fVar10 = FUN_0040100c((float)local_9c);
  local_98 = (ulonglong)(uint)(float)fVar9;
  local_90 = (ulonglong)(uint)(float)fVar10;
  local_88 = 0x3f80000000000000;
  local_80 = 0;
  local_78 = (ulonglong)(uint)(float)-fVar10;
  local_70 = (ulonglong)(uint)(float)fVar9;
  puVar5 = (ulonglong *)FUN_0040d4db(local_68,(float *)&local_98);
  local_98 = *puVar5;
  local_90 = puVar5[1];
  local_88 = puVar5[2];
  local_80 = puVar5[3];
  local_78 = puVar5[4];
  local_70 = puVar5[5];
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[4] = 0.0;
  local_68[6] = 0.0;
  local_68[7] = 0.0;
  local_68[8] = 0.0;
  local_68[9] = 0.0;
  local_68[0xb] = 0.0;
  local_68[5] = 1.0;
  local_68[10] = 1.0;
  local_68[0] = -1.0;
  puVar6 = (undefined8 *)FUN_0040d4db(&local_98,local_68);
  _DAT_00781370 = *puVar6;
  _DAT_00781380 = puVar6[2];
  _DAT_00781390 = puVar6[4];
  local_90 = puVar6[1] & 0xffffffff;
  local_80 = puVar6[3] & 0xffffffff;
  local_70 = puVar6[5] & 0xffffffff;
  _DAT_00781378 = local_90;
  _DAT_00781388 = local_80;
  _DAT_00781398 = local_70;
  piVar7 = (int *)FUN_005706a0(&local_9c);
  iVar1 = *piVar7;
  if (iVar1 != unaff_ESI[8]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)unaff_ESI[8];
    unaff_ESI[8] = *piVar7;
    if (piVar2 != (int *)0x0) {
      uVar8 = InterlockedDecrement(piVar2 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar7 = local_9c;
  if (local_9c != (int *)0x0) {
    uVar8 = InterlockedDecrement(local_9c + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

