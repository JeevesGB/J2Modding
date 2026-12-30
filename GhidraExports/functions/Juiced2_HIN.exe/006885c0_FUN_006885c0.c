// FUN_006885c0 at 006885c0

void FUN_006885c0(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  uint uVar5;
  
  iVar1 = param_1;
  if ((DAT_007a101c != 0) &&
     (*(undefined4 *)(unaff_ESI + 0x50) = 1, *(int *)(DAT_007af28c + 0x44) == 0)) {
    pvVar2 = (void *)(*(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20) >> 4);
    if (pvVar2 != (void *)0x0) {
      if ((void *)0x7ff < pvVar2) {
        pvVar2 = (void *)0x800;
      }
      FUN_0067e750(param_1,*(undefined4 *)(unaff_ESI + 0x20),pvVar2);
    }
    iVar3 = *(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10);
    iVar4 = iVar3 >> 0x1f;
    uVar5 = 0;
    if (iVar3 / 0x48 + iVar4 != iVar4) {
      param_1 = -1;
      iVar4 = 0;
      do {
        FUN_0067a940(*(int *)(unaff_ESI + 0x10),(float *)(*(int *)(unaff_ESI + 0x10) + iVar4 + 0x30)
                     ,iVar1,&param_1);
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x48;
      } while (uVar5 < (uint)((*(int *)(unaff_ESI + 0x14) - *(int *)(unaff_ESI + 0x10)) / 0x48));
    }
  }
  return;
}

