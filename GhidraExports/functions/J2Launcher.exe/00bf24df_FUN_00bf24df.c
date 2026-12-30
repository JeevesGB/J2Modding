// FUN_00bf24df at 00bf24df

int FUN_00bf24df(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_ESI;
  
  iVar1 = 0;
  if (unaff_EBX != 0) {
    while ((iVar1 = FUN_005546f8(), iVar1 != 0 && (*(int *)(unaff_ESI + 4) != param_2))) {
      uVar2 = *(uint *)(unaff_ESI + 0x18) / 10;
      if (uVar2 < 1000) {
        uVar2 = 1000;
      }
      if (10000 < uVar2) {
        uVar2 = 10000;
      }
      FUN_00548d3e(uVar2);
    }
  }
  return iVar1;
}

