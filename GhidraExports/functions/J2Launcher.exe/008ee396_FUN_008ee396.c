// FUN_008ee396 at 008ee396

undefined4 FUN_008ee396(void *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  pcVar1 = DAT_00cc74aa;
  iVar2 = 0;
  if (0 < *(int *)((int)param_1 + 4)) {
    piVar3 = (int *)((int)param_1 + 0x128);
    do {
      if (piVar3[-0x20] != 0) {
        (*pcVar1)(piVar3[-0x20]);
      }
      if (*piVar3 != 0) {
        (*pcVar1)(*piVar3);
      }
      if (piVar3[0x20] != 0) {
        (*pcVar1)(piVar3[0x20]);
      }
      if (piVar3[-0x40] != 0) {
        (*pcVar1)(piVar3[-0x40]);
      }
      if ((void *)piVar3[0x60] != (void *)0x0) {
        _free((void *)piVar3[0x60]);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)((int)param_1 + 4));
  }
  _memset(param_1,0,0x328);
  return 1;
}

