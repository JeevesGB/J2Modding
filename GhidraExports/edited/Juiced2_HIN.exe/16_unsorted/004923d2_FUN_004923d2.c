// FUN_004923d2 at 004923d2

void FUN_004923d2(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  int iVar4;
  float fVar5;
  
  iVar1 = unaff_ESI[2];
  iVar4 = 0;
  if (unaff_ESI[1] == 1) {
    iVar2 = FUN_00492525(1000.0);
    if (iVar2 == 0) {
      iVar2 = FUN_0049262d();
      if (iVar2 != 0) {
        iVar4 = 1;
      }
    }
  }
  else if (unaff_ESI[1] == 2) {
    iVar2 = FUN_00492525(1000.0);
    if (iVar2 == 0) {
      uVar3 = FUN_00492397();
      if (uVar3 == 0) {
        fVar5 = 1000.0;
      }
      else {
        fVar5 = -300.0;
      }
      iVar2 = FUN_0049268a(fVar5);
      if (iVar2 == 0) {
        iVar4 = 2;
      }
    }
  }
  unaff_ESI[2] = iVar4;
  if (iVar4 != iVar1) {
    *(undefined4 *)(*unaff_ESI + 4) = 1;
  }
  return;
}

