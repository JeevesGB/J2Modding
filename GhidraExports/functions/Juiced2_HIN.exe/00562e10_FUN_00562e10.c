// FUN_00562e10 at 00562e10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00562e10(float param_1)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_ESI;
  float unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  if ((DAT_007d64bc & 1) == 0) {
    DAT_007d64bc = DAT_007d64bc | 1;
    _DAT_007d64b4 = 0x3e99999a;
    DAT_007d64b8 = 0.3;
  }
  if ((DAT_007d64bc & 2) == 0) {
    DAT_007d64bc = DAT_007d64bc | 2;
    _DAT_007d64ac = 0x3e99999a;
    DAT_007d64b0 = -0.3;
  }
  if ((DAT_007d64bc & 4) == 0) {
    DAT_007d64bc = DAT_007d64bc | 4;
    _DAT_007d64a4 = 0xbe99999a;
    DAT_007d64a8 = 0.3;
  }
  if ((DAT_007d64bc & 8) == 0) {
    DAT_007d64bc = DAT_007d64bc | 8;
    _DAT_007d649c = 0xbe99999a;
    DAT_007d64a0 = -0.3;
  }
  if ((DAT_007d64bc & 0x10) == 0) {
    DAT_007d64bc = DAT_007d64bc | 0x10;
    _DAT_007d6494 = 0x3e99999a;
    DAT_007d6498 = 0.0;
  }
  if ((DAT_007d64bc & 0x20) == 0) {
    DAT_007d64bc = DAT_007d64bc | 0x20;
    _DAT_007d648c = 0;
    DAT_007d6490 = -0.3;
  }
  if ((DAT_007d64bc & 0x40) == 0) {
    DAT_007d64bc = DAT_007d64bc | 0x40;
    _DAT_007d6484 = 0xbe99999a;
    DAT_007d6488 = 0.0;
  }
  if (-1 < (char)DAT_007d64bc) {
    DAT_007d64bc = DAT_007d64bc | 0x80;
    _DAT_007d647c = 0;
    DAT_007d6480 = 0.3;
  }
  *(float *)(unaff_ESI + 0x28) = param_1 * 0.5 + *(float *)(unaff_ESI + 0x28);
  if (*(int **)(unaff_ESI + 0x10) != (int *)0x0) {
    fVar3 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x10) + 0x1c))();
    fVar4 = (float10)(**(code **)(**(int **)(unaff_ESI + 0x10) + 0x20))();
    iVar1 = *(int *)(unaff_ESI + 0xc);
    fVar6 = 1.0 - *(float *)(unaff_ESI + 0x20);
    if (0.0 <= fVar6) {
      fVar5 = 1.0;
      if (fVar6 <= 1.0) {
        fVar5 = fVar6;
      }
    }
    else {
      fVar5 = 0.0;
    }
    uVar2 = (undefined1)(int)(fVar5 * 255.0);
    *(undefined1 *)(iVar1 + 0x1b) = uVar2;
    *(undefined1 *)(iVar1 + 0x1f) = uVar2;
    *(undefined1 *)(iVar1 + 0x23) = uVar2;
    *(undefined1 *)(iVar1 + 0x27) = uVar2;
    FUN_00542850((DAT_007d64b8 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 (float)fVar4);
    fVar5 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d64b0 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 (float)fVar3);
    fVar6 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d64a8 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar5);
    fVar5 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d64a0 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar6);
    fVar6 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d6498 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar5);
    fVar5 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d6490 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar6);
    fVar6 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d6488 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar5);
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
    FUN_00542850((DAT_007d6480 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar6);
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 8))();
  }
  if (*(int **)(unaff_ESI + 8) != (int *)0x0) {
    fVar3 = (float10)(**(code **)(**(int **)(unaff_ESI + 8) + 0x1c))();
    fVar4 = (float10)(**(code **)(**(int **)(unaff_ESI + 8) + 0x20))();
    param_1 = (float)CONCAT13((char)(int)((1.0 - *(float *)(unaff_ESI + 0x20)) * 255.0),
                              (int3)*(undefined4 *)(*(int *)(unaff_ESI + 4) + 0x1cc));
    FUN_0043346a(param_1);
    FUN_00542850((DAT_007d64b8 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 (float)fVar4);
    fVar6 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d64b0 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 (float)fVar3);
    fVar5 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d64a8 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar6);
    fVar6 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d64a0 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar5);
    fVar5 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d6498 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar6);
    fVar6 = unaff_EDI;
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d6490 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar5);
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d6488 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 fVar6);
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    FUN_00542850((DAT_007d6480 + *(float *)(unaff_ESI + 0x28)) * *(float *)(unaff_ESI + 0x20) +
                 unaff_EDI);
                    /* WARNING: Could not recover jumptable at 0x00563403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(unaff_ESI + 4) + 8))();
    return;
  }
  return;
}

