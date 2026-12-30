// FUN_004ed78c at 004ed78c

undefined4 __thiscall FUN_004ed78c(void *this,undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = FUN_0056a1a0("menu",0);
  FUN_00553e80(iVar3);
  FUN_004ed9bc((int)this);
  iVar4 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (iVar4 != 0) {
    if (*(float *)(*(int *)(*(int *)(iVar4 + 0x214) + 0x9c8) + 0x10) == 0.0) {
      FUN_00555b10(iVar3,"chop");
      FUN_004ed9bc((int)this);
    }
    if (-0.0 - *(float *)(**(int **)(*(int *)(iVar4 + 0x214) + 0x910) + 0xc) == 0.0) {
      FUN_00555b10(iVar3,"ride");
      FUN_004ed9bc((int)this);
    }
    iVar4 = **(int **)(*(int *)(iVar4 + 0x214) + 0x910);
    if ((*(int *)(iVar4 + 0x18) != 0) || (*(int *)(iVar4 + 0x1c) != 0)) {
      FUN_00555b10(iVar3,"door");
      FUN_004ed9bc((int)this);
    }
  }
  iVar4 = 0;
  do {
    if (iVar4 < 0x10) {
LAB_004ed897:
      piVar1 = (int *)(**(int **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) + 0xe0 + iVar4 * 0x14);
      iVar6 = iVar4;
      if ((int)(piVar1[1] - *piVar1 & 0xfffffffcU) < 5) {
LAB_004ed8be:
        FUN_004ed98b(param_1,iVar3,iVar6);
      }
    }
    else if ((0x11 < iVar4) && (iVar4 != 0x14)) {
      if (iVar4 == 0x1c) {
        if ((*(uint *)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) & 0x380000) == 0) {
          iVar6 = 0x1c;
          goto LAB_004ed8be;
        }
      }
      else if ((iVar4 < 0x1d) || (0x1e < iVar4)) goto LAB_004ed897;
    }
    iVar4 = iVar4 + 1;
    if (0x1e < iVar4) {
      uVar2 = *(uint *)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
      uVar5 = FUN_00463b8d("BMW");
      if ((uVar2 >> 8 & 0x7f) == uVar5) {
        FUN_004ed98b(param_1,iVar3,0x11);
        FUN_004ed98b(param_1,iVar3,0x10);
      }
      FUN_005554d0();
      FUN_00558c20(iVar3,1);
      iVar3 = FUN_00555d30();
      if (iVar3 != 0) {
        *(int *)((int)this + 0x34) = (int)*(float *)(iVar3 + 0x10c);
      }
      *(undefined4 *)((int)this + 0x10) = 0;
      *(undefined4 *)((int)this + 0x30) = 0;
      *(undefined4 *)((int)this + 0xc) = 0xffffffff;
      *(undefined4 *)((int)this + 0x14) = 1;
      iVar3 = FUN_00516b31(-1);
      FUN_0051a0c9(iVar3);
      *(undefined4 *)((int)this + 0x38) = 0;
      return 1;
    }
  } while( true );
}

