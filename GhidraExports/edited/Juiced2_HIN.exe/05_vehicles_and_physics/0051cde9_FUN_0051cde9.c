// FUN_0051cde9 at 0051cde9

void FUN_0051cde9(void)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  uint extraout_EDX;
  int iVar6;
  
  iVar6 = *(int *)(DAT_007992bc + 0x44);
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined4 *)(iVar6 + 8) = 0;
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(undefined4 *)(iVar6 + 0x10) = 0;
  FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_FULL");
  iVar2 = FUN_00516b31(-1);
  iVar6 = DAT_007a08e8;
  if ((*(int *)(iVar2 + 0x960) == 0) && (*(int *)(DAT_007a08e8 + 0x414) == 0)) {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    uVar5 = extraout_ECX_00;
  }
  else {
    iVar2 = (int)DAT_007992a4 + 8;
    uVar5 = extraout_ECX;
  }
  if (*(int *)(iVar6 + 0x428) == 0) {
    FUN_0041511b(*(void **)(iVar6 + 0x3a4),
                 *(int *)(*(int *)(iVar2 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
    FUN_00415134(*(void **)(iVar6 + 0x3a4),*(undefined4 *)(iVar2 + 0x2c));
    piVar1 = (int *)(*(int *)(iVar6 + 0x3a4) + 0x658);
    if (*piVar1 != 1) {
      *piVar1 = 1;
    }
    FUN_0051cf54("CountDownScene1",1);
  }
  else {
    if (*(int *)(*(int *)(iVar6 + 0x48) + 0x28) != 0) {
      iVar2 = FUN_0041c36f(uVar5,0);
      uVar5 = extraout_ECX_01;
      if (iVar2 != 0) {
        iVar2 = *(int *)(*(int *)(iVar6 + 0x370) + 0x6c + *(int *)(DAT_007992a8 + 0x1c) * 8);
        if (*(int *)(*(int *)(iVar6 + 0x48) + 0x28) == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = (void *)FUN_0041c36f(*(int *)(iVar6 + 0x370),0);
        }
        FUN_00419819(pvVar3,iVar2);
        uVar5 = extraout_ECX_02;
        iVar6 = DAT_007a08e8;
      }
    }
    iVar2 = *(int *)(iVar6 + 0x48);
    if (*(int *)(iVar2 + 0x28) != 0) {
      iVar4 = FUN_0041c36f(uVar5,1);
      if (iVar4 != 0) {
        iVar4 = *(int *)(*(int *)(iVar6 + 0x370) + 0x70 + *(int *)(DAT_007992a8 + 0x1c) * 8);
        if (*(int *)(iVar2 + 0x28) == 0) {
          pvVar3 = (void *)0x0;
        }
        else {
          pvVar3 = (void *)FUN_0041c36f(*(int *)(iVar6 + 0x370),extraout_EDX);
        }
        FUN_00419819(pvVar3,iVar4);
      }
    }
    FUN_0041c3f1();
  }
  return;
}

