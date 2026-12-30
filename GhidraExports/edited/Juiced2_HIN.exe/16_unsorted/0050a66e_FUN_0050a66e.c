// FUN_0050a66e at 0050a66e

undefined4 __thiscall FUN_0050a66e(void *this,undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x41c80000;
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if (iVar2 != 0) {
    iVar2 = 3;
    bVar1 = false;
    piVar3 = (int *)(DAT_007992b4 + 0x2c);
    do {
      if ((piVar3[-3] != 0) && (*(int *)(*(int *)(*piVar3 + 0x10) + 4) == 1)) {
        bVar1 = true;
      }
      piVar3 = piVar3 + 9;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (bVar1) {
      FUN_0040a185(0x34,0);
    }
    else {
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x374) + 0xd0) = 1;
    }
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  return 1;
}

