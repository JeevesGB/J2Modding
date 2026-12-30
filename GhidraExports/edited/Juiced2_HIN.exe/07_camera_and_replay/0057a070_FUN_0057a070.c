// FUN_0057a070 at 0057a070

void FUN_0057a070(int *param_1,void *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = IJETProfiler::vftable;
  unaff_EDI[2] = 0;
  if (*param_1 != 0) {
    InterlockedIncrement((LONG *)(*param_1 + 4));
    iVar5 = unaff_EDI[2];
    unaff_EDI[2] = *param_1;
    if (iVar5 != 0) {
      InterlockedDecrement((LONG *)(iVar5 + 4));
    }
  }
  iVar5 = 2;
  unaff_EDI[3] = param_2;
  unaff_EDI[0x621] = 0;
  puVar3 = unaff_EDI + 0x310;
  do {
    puVar1 = puVar3 + -0x308;
    iVar4 = 0x1e;
    do {
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[-4] = 0;
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      puVar1[1] = 0;
      puVar1[3] = 0;
      puVar1[4] = 1;
      *(undefined1 *)(puVar1 + 5) = 0;
      puVar1[2] = 0;
      puVar1 = puVar1 + 0x1a;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *puVar3 = 0;
    puVar3[1] = 1;
    if (unaff_EDI[0x621] == 0) {
      *(undefined8 *)(puVar3 + -0x303) = 0x6d61724620555043;
      *(undefined2 *)(puVar3 + -0x301) = 0x65;
    }
    else {
      *(undefined8 *)(puVar3 + -0x303) = 0x6d61724620315556;
      *(undefined2 *)(puVar3 + -0x301) = 0x65;
    }
    puVar3 = puVar3 + 0x30e;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  unaff_EDI[0x620] = 0;
  if (DAT_007a0c4c != 0) {
    InterlockedIncrement((LONG *)(DAT_007a0c4c + 4));
    unaff_EDI[0x622] = DAT_007a0c4c;
    return;
  }
  piVar2 = FUN_00571db0();
  iVar5 = FUN_00401063(0x10,0x10,0,0,piVar2);
  if (iVar5 != 0) {
    DAT_007a0c4c = FUN_00579ec0(param_2,(int)param_1);
    unaff_EDI[0x622] = DAT_007a0c4c;
    return;
  }
  DAT_007a0c4c = 0;
  unaff_EDI[0x622] = 0;
  return;
}

