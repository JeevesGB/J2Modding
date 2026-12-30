// FUN_004fa081 at 004fa081

void FUN_004fa081(void)

{
  int *unaff_ESI;
  int *piVar1;
  float fVar2;
  int local_c;
  
  if (*(int *)(DAT_007a08e8 + 0x4f8) == 0) {
    if ((unaff_ESI[0x34] != 0) &&
       (fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)unaff_ESI[0x33],
       unaff_ESI[0x33] = (int)fVar2, 5.0 <= fVar2)) {
      FUN_004fa50a((undefined1 *)(unaff_ESI + 0x35));
      unaff_ESI[0x34] = 0;
    }
    if (unaff_ESI[0x32] != 0) {
      unaff_ESI[0x32] = 0;
      local_c = 10;
      piVar1 = unaff_ESI;
      do {
        if (*piVar1 != 0) {
          FUN_004fa104(unaff_ESI,piVar1);
        }
        piVar1 = piVar1 + 5;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  return;
}

