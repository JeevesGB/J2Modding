// FUN_00444d8d at 00444d8d

void FUN_00444d8d(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x14 + *unaff_ESI) {
    pvVar2 = (void *)(((uint)(iVar1 * 3) >> 1) + 1);
    if (iVar1 == 0) {
      pvVar2 = (void *)0x1;
    }
    FUN_00444fe5(pvVar2);
  }
  pvVar2 = (void *)unaff_ESI[1];
  unaff_ESI[1] = (int)pvVar2 + 0x14;
  if (pvVar2 != (void *)0x0) {
    FUN_0042a38b(pvVar2,param_1);
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1[4];
  }
  return;
}

