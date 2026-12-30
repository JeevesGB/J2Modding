// FUN_00479e12 at 00479e12

void FUN_00479e12(int *param_1)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  void *in_EAX;
  char *pcVar5;
  int extraout_ECX;
  short *psVar6;
  void *this;
  int iVar7;
  int iVar8;
  
  iVar4 = DAT_007a08e8;
  iVar8 = 0;
  if (*param_1 == 0) {
    pcVar5 = FUN_00462b88();
    FUN_004088e4(extraout_ECX,pcVar5);
  }
  else {
    FUN_0040896a(DAT_007a08e8,param_1);
  }
  iVar7 = 0;
  psVar6 = (short *)(*(int *)((int)in_EAX + 0x910) + 0x2548);
  do {
    if (*psVar6 == -2) {
      FUN_00479b19(*(int *)(*(int *)((int)in_EAX + 0x910) + 0x25c0));
      break;
    }
    iVar7 = iVar7 + 1;
    psVar6 = psVar6 + 1;
  } while (iVar7 < 0x1f);
  do {
    piVar3 = *(int **)((int)in_EAX + 0x910);
    iVar7 = iVar8 * 2 + 0x2548;
    sVar2 = *(short *)(iVar7 + (int)piVar3);
    if (sVar2 != -2) {
      if (sVar2 == -1) {
        piVar1 = (int *)(iVar8 * 0x14 + 0xe0 + *piVar3);
        if (((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) &&
           ((*(byte *)((iVar8 + 0xc) * 0x14 + *piVar3) & 2) != 0)) {
          iVar7 = 0;
          goto LAB_00479f22;
        }
      }
      else if (sVar2 == 0x7f) {
        iVar7 = 0x7f;
LAB_00479f22:
        FUN_004796ca(in_EAX,iVar8,iVar7,(char *)0x0);
      }
      else {
        if (iVar8 == 0x11) {
          iVar7 = 2;
        }
        else {
          if (iVar8 != 0x10) {
            if ((sVar2 < 0) ||
               (piVar1 = (int *)(iVar8 * 0x14 + 0xe0 + *piVar3),
               piVar1[1] - *piVar1 >> 2 <= (int)*(short *)((int)piVar3 + iVar7))) goto LAB_00479f2a;
            iVar7 = (int)sVar2;
            goto LAB_00479f22;
          }
          iVar7 = 1;
        }
        FUN_00479389(iVar7);
      }
    }
LAB_00479f2a:
    iVar8 = iVar8 + 1;
    if (0x1e < iVar8) {
      FUN_00408bbb(iVar4);
      FUN_00479150(this,(int)in_EAX,param_1);
      FUN_00479d5b((int)in_EAX);
      return;
    }
  } while( true );
}

