// FUN_00686300 at 00686300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00686300(void)

{
  float fVar1;
  int *in_EAX;
  int iVar2;
  float *unaff_ESI;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if ((_DAT_007d658c & 1) == 0) {
    _DAT_007d658c = _DAT_007d658c | 1;
    _DAT_007d6580 = 0;
    _DAT_007d6584 = 0;
    _DAT_007d6588 = 0;
  }
  if ((unaff_ESI[0x38] == 0.0) || (DAT_007d49cc != 0)) {
    local_24 = *unaff_ESI;
    local_20 = unaff_ESI[1];
    local_1c = unaff_ESI[2];
    if (DAT_007d49d0 != 0) {
      fVar1 = unaff_ESI[0x50];
      local_20 = (*(float *)((int)fVar1 + 0x3c) + *(float *)((int)fVar1 + 0x30)) * 0.5 + 100.0;
      local_24 = (*(float *)((int)fVar1 + 0x38) + *(float *)((int)fVar1 + 0x2c)) * 0.5 +
                 (float)(int)*(short *)((int)fVar1 + 0xc) * 3.051851e-05 * DAT_007967f8;
      local_1c = (*(float *)((int)fVar1 + 0x40) + *(float *)((int)fVar1 + 0x34)) * 0.5 +
                 (float)(int)*(short *)((int)fVar1 + 0xe) * 3.051851e-05 * DAT_007967f8;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)unaff_ESI[0x4a]);
    local_14 = local_24;
    local_10 = local_20;
    local_c = local_1c;
    local_8 = 0x3f800000;
    iVar2 = FUN_005b25b0((undefined4 *)(*(int *)(*in_EAX + 0x20) + 0x74),&local_14,unaff_ESI + 8,1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*in_EAX + 0x20);
      if (*(int *)(iVar2 + 0xc) == 0) {
        iVar2 = 0;
      }
      else {
        InterlockedIncrement
                  ((LONG *)(*(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 4) + 4) + 8 +
                           *(int *)(iVar2 + 0xc)));
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      FUN_005b47a0((undefined4 *)(*(int *)(iVar2 + 0x58) + 0x2f8));
      FUN_0056f0d0();
    }
    unaff_ESI[0x38] = 1.4013e-45;
    LeaveCriticalSection((LPCRITICAL_SECTION)unaff_ESI[0x4a]);
  }
  return;
}

