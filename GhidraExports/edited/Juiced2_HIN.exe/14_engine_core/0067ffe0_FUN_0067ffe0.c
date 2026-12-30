// FUN_0067ffe0 at 0067ffe0

void FUN_0067ffe0(char *param_1,int param_2)

{
  char *_Dst;
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  undefined4 *unaff_ESI;
  int *piVar6;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jetAnimation::vftable;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[9] = 0;
  _Dst = (char *)(unaff_ESI + 0x11);
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0x51] = 0;
  _memset(_Dst,0,0x100);
  iVar2 = param_2;
  unaff_ESI[4] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0x3f000000;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  cVar5 = *param_1;
  pcVar3 = _Dst;
  if (cVar5 != '\0') {
    do {
      *pcVar3 = cVar5;
      cVar5 = pcVar3[(int)(param_1 + (1 - (int)_Dst))];
      pcVar3 = pcVar3 + 1;
    } while (cVar5 != '\0');
  }
  *pcVar3 = '\0';
  piVar6 = &param_2;
  if (param_2 == 0) {
    piVar6 = &DAT_007c8ca0;
  }
  iVar1 = *piVar6;
  if (iVar1 != unaff_ESI[0x51]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = unaff_ESI[0x51];
    unaff_ESI[0x51] = *piVar6;
    if (iVar1 != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar4 = InterlockedDecrement(piVar6 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  unaff_ESI[6] = 0;
  if (iVar2 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

