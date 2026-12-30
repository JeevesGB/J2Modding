// FUN_00409652 at 00409652

void FUN_00409652(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float local_c;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x428);
  FUN_005f7410();
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_007a08e8 + 0x3cc);
    iVar4 = DAT_007a08e8;
    if (iVar1 != 0) {
      FUN_0041670f();
      FUN_0056e3b0(iVar1);
      iVar4 = DAT_007a08e8;
      *(undefined4 *)(DAT_007a08e8 + 0x3cc) = 0;
    }
    iVar1 = *(int *)(iVar4 + 0x3c8);
    if (iVar1 != 0) {
      FUN_0041670f();
      FUN_0056e3b0(iVar1);
      *(undefined4 *)(DAT_007a08e8 + 0x3c8) = 0;
    }
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_0056e300(0x4c,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041615a(piVar2,1,0.0,0,0.0,(int)local_c);
    }
    *(undefined4 *)(DAT_007a08e8 + 0x3c8) = uVar3;
  }
  else {
    iVar1 = *(int *)(DAT_007a08e8 + 0x3c8);
    if (iVar1 != 0) {
      FUN_0041670f();
      FUN_0056e3b0(iVar1);
      *(undefined4 *)(DAT_007a08e8 + 0x3c8) = 0;
    }
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_0056e300(0x4c,0x10,0,0,piVar2);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0041615a(piVar2,1,0.0,0,0.0,(int)(local_c * 0.5));
    }
    piVar2 = (int *)(DAT_007a08e8 + 0x3cc);
    *(undefined4 *)(DAT_007a08e8 + 0x3c8) = uVar3;
    if (*piVar2 == 0) {
      piVar2 = FUN_00571db0();
      piVar2 = (int *)FUN_0056e300(0x4c,0x10,0,0,piVar2);
      if (piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0041615a(piVar2,2,0.0,(int)(local_c * 0.5),0.0,(int)local_c);
      }
      *(undefined4 *)(DAT_007a08e8 + 0x3cc) = uVar3;
    }
    FUN_004166d0();
  }
  FUN_004166d0();
  iVar1 = DAT_007a08e8;
  iVar4 = 0;
  piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  do {
    if ((*(int *)(iVar1 + 0x428) == 0) || (iVar4 < 2)) {
      *(undefined4 *)(*piVar2 + 0xc) = 0;
    }
    else {
      *(undefined4 *)(*piVar2 + 0xc) = 1;
    }
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar4 < 5);
  return;
}

